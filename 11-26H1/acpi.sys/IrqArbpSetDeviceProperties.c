/*
 * XREFs of IrqArbpSetDeviceProperties
 * Callers:
 *     IrqArbCommitAllocation
 *     IrqArbUpdateInterruptProperties
 * Callees:
 *     __security_check_cookie
 *     IrqArbGsivFromIrq
 *     IrqPolicySetDeviceAffinity
 *     memmove
 *     ProcessorGetDeviceIdtAssignment
 */

__int64 __fastcall IrqArbpSetDeviceProperties(PRTL_RANGE a1, __int128 *a2)
{
  __int128 v2; // xmm6
  PVOID *p_Owner; // rax
  __int128 v4; // xmm7
  _DEVICE_OBJECT *Owner; // r12
  char v6; // di
  char v7; // r15
  unsigned int v8; // r14d
  PRTL_RANGE v9; // r13
  int v10; // eax
  int DeviceIdtAssignment; // ebx
  unsigned int v12; // ecx
  _DWORD *UserData; // rbx
  char *Pool2; // rax
  char *Data; // rsi
  unsigned int v17; // edi
  int v18; // eax
  _DWORD *v19; // rbx
  __int64 v20; // r12
  int v21; // eax
  PRTL_RANGE Range; // [rsp+48h] [rbp-69h] BYREF
  ULONG Size; // [rsp+50h] [rbp-61h]
  PVOID *v24; // [rsp+58h] [rbp-59h]
  _DEVICE_OBJECT *v25; // [rsp+60h] [rbp-51h]
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+68h] [rbp-49h] BYREF
  __int128 v27; // [rsp+88h] [rbp-29h] BYREF
  __int128 v28; // [rsp+98h] [rbp-19h]

  v2 = *a2;
  p_Owner = &a1->Owner;
  v4 = a2[1];
  Owner = (_DEVICE_OBJECT *)a1->Owner;
  v6 = 0;
  v7 = 0;
  v24 = &a1->Owner;
  v8 = 0;
  v25 = Owner;
  v9 = a1;
  Range = a1;
  v27 = 0LL;
  v28 = 0LL;
  *(_OWORD *)&Iterator.RangeListHead = v2;
  *(_OWORD *)&Iterator.Current = v4;
  while ( 1 )
  {
    if ( a1->Owner == *p_Owner )
    {
      v10 = IrqArbGsivFromIrq(LODWORD(a1->Start));
      DeviceIdtAssignment = ProcessorGetDeviceIdtAssignment(Owner, v10, 0, &v27);
      if ( DeviceIdtAssignment < 0 )
      {
        return (unsigned int)DeviceIdtAssignment;
      }
      v12 = DWORD2(v28);
      v8 += DWORD2(v28);
      UserData = Range->UserData;
      if ( (UserData[1] & 2) == 0 && !v6 )
      {
        IrqPolicySetDeviceAffinity(Owner, (unsigned __int16 *)&v27);
        v12 = DWORD2(v28);
        v6 = 1;
      }
      if ( v8 > v12 && UserData[2] == 3 )
      {
        v7 = 1;
      }
    }
    DeviceIdtAssignment = RtlGetNextRange(&Iterator, &Range, 1u);
    if ( DeviceIdtAssignment == -2147483622 )
    {
      break;
    }
    a1 = Range;
    p_Owner = v24;
  }
  if ( v8 )
  {
    Size = 88 * (v8 - 1) + 96;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Size, 'IpcA');
    Data = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *(_DWORD *)Pool2 = v8;
    Range = v9;
    *(_OWORD *)&Iterator.RangeListHead = v2;
    v17 = v7 != 0 ? v8 : 0;
    *(_OWORD *)&Iterator.Current = v4;
    while ( 1 )
    {
      if ( v9->Owner == *v24 )
      {
        v18 = IrqArbGsivFromIrq(LODWORD(v9->Start));
        DeviceIdtAssignment = ProcessorGetDeviceIdtAssignment(Owner, v18, 0, &v27);
        if ( DeviceIdtAssignment < 0 )
        {
          goto LABEL_30;
        }
        if ( v7 )
        {
          v17 -= DWORD2(v28);
        }
        v19 = Range->UserData;
        v20 = 88LL * v17;
        memmove(&Data[v20 + 8], v19 + 8, 88LL * DWORD2(v28));
        v21 = v19[1];
        if ( (v21 & 0x10) != 0 && v19[2] == 1 )
        {
          *(_DWORD *)&Data[v20 + 68] |= 1u;
          v21 = v19[1];
        }
        if ( !v7 )
        {
          v17 += DWORD2(v28);
        }
        Owner = v25;
        v19[1] = v21 & 0xFFFFFFFE;
      }
      if ( RtlGetNextRange(&Iterator, &Range, 1u) == STATUS_NO_MORE_ENTRIES || v17 >= v8 )
      {
        break;
      }
      v9 = Range;
    }
    DeviceIdtAssignment = IoSetDevicePropertyData(Owner, &INTERRUPT_CONNECTION_DATA_PKEY, 0, 0, 0x1003u, Size, Data);
LABEL_30:
    ExFreePoolWithTag(Data, 0);
  }
  return (unsigned int)DeviceIdtAssignment;
}
