/*
 * XREFs of IrqLibAllocateMessageTarget
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IrqLibAcquireArbiterLock
 *     IrqLibReleaseArbiterLock
 *     ProcessorDeleteDeviceIdtAssignment
 */

__int64 __fastcall IrqLibAllocateMessageTarget(
        PVOID Owner,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        _DWORD *a6,
        _BYTE *a7,
        _DWORD *a8)
{
  NTSTATUS Range; // edi
  char *Pool2; // rax
  void *v13; // rbx
  int v14; // eax
  ULONGLONG End; // [rsp+58h] [rbp-81h] BYREF
  BOOL v18; // [rsp+60h] [rbp-79h]
  __int128 v19; // [rsp+68h] [rbp-71h] BYREF
  __int128 v20; // [rsp+78h] [rbp-61h]
  __int128 v21; // [rsp+88h] [rbp-51h] BYREF
  __int128 v22; // [rsp+98h] [rbp-41h]
  __int128 v23; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v24; // [rsp+B8h] [rbp-21h]
  __int64 v25; // [rsp+C8h] [rbp-11h]

  v25 = 0LL;
  End = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( !KeGetCurrentIrql() )
  {
    DWORD1(v22) = 0;
    if ( (unsigned int)(IrqLibRealInterruptModel - 1) <= 3 )
    {
      IrqLibAcquireArbiterLock(1);
      Range = RtlFindRange(RangeList, 0xFFF00000uLL, 0xFFFFFFFEuLL, 1u, 1u, 0, 0, 0LL, 0LL, &End);
      if ( Range >= 0 )
      {
        v20 = 0LL;
        DWORD1(v20) = 2;
        v19 = 0LL;
        BYTE1(v19) = 2;
        v18 = a4 == 1;
        BYTE2(v19) = a5 != 0 ? 3 : 1;
        v23 = 0LL;
        WORD2(v19) = 5 - (a4 != 1);
        LOWORD(v20) = 4;
        WORD1(v20) = *(_WORD *)(a2 + 8);
        *((_QWORD *)&v20 + 1) = *(_QWORD *)a2;
        v25 = 0LL;
        v24 = 0LL;
        Range = ((__int64 (__fastcall *)(PVOID, __int128 *, _QWORD, __int128 *, int, BOOL, _DWORD, _DWORD, __int128 *))ProcessorReserveIdtEntries)(
                  Owner,
                  &v19,
                  (unsigned int)End,
                  &v23,
                  a3,
                  v18,
                  0,
                  0,
                  &v21);
        if ( Range >= 0 )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'IpcA');
          v13 = Pool2;
          if ( Pool2 )
          {
            *(_DWORD *)Pool2 = 1;
            *((_DWORD *)Pool2 + 1) = 2;
            *((_DWORD *)Pool2 + 2) = 3;
            Pool2[26] = a3;
            *((_DWORD *)Pool2 + 12) = v18;
            *((_DWORD *)Pool2 + 11) = 0;
            *(_OWORD *)(Pool2 + 56) = v21;
            Range = RtlAddRange(RangeList, End, End, 0, 0x10u, Pool2, Owner);
            if ( Range >= 0 )
            {
              *a7 = HalConvertDeviceIdtToIrql(DWORD1(v22));
              Range = 0;
              v14 = DWORD1(v22);
              *a8 = DWORD1(v22);
              *a6 = v14;
LABEL_12:
              IrqLibReleaseArbiterLock();
              return (unsigned int)Range;
            }
            ExFreePoolWithTag(v13, 0);
          }
          else
          {
            Range = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
      }
      if ( DWORD1(v22) )
      {
        ProcessorDeleteDeviceIdtAssignment(Owner, End, DWORD1(v22), 0);
      }
      goto LABEL_12;
    }
  }
  return 3221225659LL;
}
