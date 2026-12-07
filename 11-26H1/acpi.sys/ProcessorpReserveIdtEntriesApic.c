/*
 * XREFs of ProcessorpReserveIdtEntriesApic
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ProcessorpReserveIdtEntriesApic(
        PVOID Owner,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        _OWORD *a9)
{
  PVOID v11; // r14
  _WORD *UserData; // rdi
  int v14; // esi
  int v15; // ecx
  __int64 v16; // rsi
  UCHAR v17; // bl
  unsigned __int8 i; // bp
  ULONG ProcessorIndexFromNumber; // eax
  struct _RTL_RANGE_LIST *v20; // r10
  struct _RTL_RANGE_LIST *v21; // rcx
  NTSTATUS v22; // r14d
  _PROCESSOR_NUMBER v24; // [rsp+50h] [rbp-68h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-60h] BYREF
  ULONGLONG Start; // [rsp+60h] [rbp-58h]

  v11 = Owner;
  UserData = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'IpcA');
  if ( !UserData )
  {
    return 3221225626LL;
  }
  v14 = ((__int64 (__fastcall *)(PVOID, __int64, __int64, _QWORD, unsigned int, int, int, int))ProcessorFindIdtEntries)(
          v11,
          a2,
          a4,
          a5,
          a3,
          a6,
          a7,
          a8);
  if ( v14 >= 0 )
  {
    LODWORD(Start) = *(_DWORD *)(a4 + 32);
    v15 = Start;
    *(_OWORD *)UserData = 0LL;
    UserData[4] = *(_WORD *)(a4 + 24);
    *((_DWORD *)UserData + 4) = a3;
    *((_DWORD *)UserData + 5) = v15;
    *((_DWORD *)UserData + 6) = a5;
    v16 = *(_QWORD *)(a4 + 16);
    v17 = (a3 >= 0xFFF00000 ? 4 : 0) | ((a6 & 1) + 1);
    for ( i = 0; ; ++i )
    {
      if ( !v16 )
      {
        *a9 = *(_OWORD *)UserData;
        a9[1] = *((_OWORD *)UserData + 1);
        return 0LL;
      }
      if ( _bittest64(&v16, i) )
      {
        v24.Group = *(_WORD *)(a4 + 24);
        *(_WORD *)&v24.Number = i;
        ProcNumber = v24;
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
        if ( ProcessorIndexFromNumber != -1 && ProcessorIndexFromNumber < ProcessorInstanceCount )
        {
          v20 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + ProcessorIndexFromNumber);
          if ( v20 )
          {
            v21 = v20 + 1;
            if ( a8 != 1 )
            {
              v21 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + ProcessorIndexFromNumber);
            }
            v22 = RtlAddRange(
                    v21,
                    (unsigned int)Start,
                    (unsigned int)Start + a5 - 1LL,
                    v17,
                    (2 * (a7 & 1)) | 1,
                    UserData,
                    v11);
            if ( v22 < 0 )
            {
              ExFreePoolWithTag(UserData, 0);
              return (unsigned int)v22;
            }
            v11 = Owner;
            *(_QWORD *)UserData |= 1LL << i;
          }
        }
      }
      v16 &= ~(1LL << i);
    }
  }
  ExFreePoolWithTag(UserData, 0);
  return (unsigned int)v14;
}
