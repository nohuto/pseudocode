/*
 * XREFs of ProcessorpFindIdtEntriesApic
 * Callers:
 *     <none>
 * Callees:
 *     IcIsInterruptTypeSecondary
 *     IntPartFreeMemory
 *     IrqPolicyGetDevicePolicy
 *     IrqPolicyQuerySteeringEnabledForInterrupt
 *     ProcessorGetDeviceIdtAssignment
 *     ProcessorpFindAffinitizedIdtEntries
 *     ProcessorpSelectProcessorSetFromClusters
 *     ProcessorpSelectProcessorSetFromPartitions
 *     ProcessorpValidateTargetSet
 */

NTSTATUS __fastcall ProcessorpFindIdtEntriesApic(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        char a7,
        int a8)
{
  __int64 v8; // rdi
  NTSTATUS DeviceIdtAssignment; // ebx
  __int128 v12; // xmm0
  NTSTATUS result; // eax
  NTSTATUS DevicePolicy; // eax
  char v15; // r15
  __int16 v16; // r14
  char v17; // r12
  __int64 v18; // rdx
  NTSTATUS AffinitizedIdtEntries; // esi
  ULONGLONG GroupAffinity; // rax
  __int64 v21; // r8
  __int128 v22; // xmm0
  __int64 v23; // r8
  __int128 v24; // xmm0
  char v25; // al
  __int64 v26; // r8
  char v27; // al
  __int64 v28; // r8
  _BYTE v29[4]; // [rsp+58h] [rbp-49h] BYREF
  __int16 v30[2]; // [rsp+5Ch] [rbp-45h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-41h] BYREF
  int v32; // [rsp+64h] [rbp-3Dh] BYREF
  __int128 v33; // [rsp+68h] [rbp-39h] BYREF
  __int128 v34; // [rsp+78h] [rbp-29h] BYREF
  __int128 v35; // [rsp+88h] [rbp-19h]
  void *v36; // [rsp+98h] [rbp-9h]

  v8 = a3;
  v32 = 0;
  v29[0] = 0;
  v30[0] = 0;
  v31 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  DeviceIdtAssignment = ProcessorGetDeviceIdtAssignment(0LL, a5, a8, &v34);
  if ( DeviceIdtAssignment >= 0 )
  {
    v12 = v34;
    *(_DWORD *)(v8 + 32) = DWORD1(v35);
    v30[0] = IrqMachinePolicy;
    *(_BYTE *)(v8 + 4) = 1;
    *(_OWORD *)(v8 + 16) = v12;
    IrqPolicyGetDevicePolicy(a1, a2, (__int64)&v33, &v32, v30, (__int64)v29);
    *(_WORD *)(v8 + 6) = v30[0];
    return DeviceIdtAssignment;
  }
  if ( *(_BYTE *)(v8 + 4) )
  {
    v16 = *(_WORD *)(v8 + 6);
    v15 = *(_BYTE *)(v8 + 8);
    v33 = *(_OWORD *)(v8 + 16);
  }
  else
  {
    DevicePolicy = IrqPolicyGetDevicePolicy(a1, a2, (__int64)&v33, &v32, v30, (__int64)v29);
    v15 = v29[0];
    if ( DevicePolicy >= 0 )
    {
      v16 = v30[0];
    }
    else
    {
      v16 = IrqMachinePolicy;
      v33 = 0LL;
    }
  }
  v17 = a7 & 1;
  v30[0] = v16;
  if ( IcIsInterruptTypeSecondary(a5) )
  {
    if ( a4 == 1 )
    {
      v33 = 0LL;
      GroupAffinity = KeQueryGroupAffinity(0);
      *(_QWORD *)&v33 = GroupAffinity;
      if ( GroupAffinity )
      {
        *(_QWORD *)&v33 = 1LL << RtlFindLeastSignificantBit(GroupAffinity);
        v15 = 0;
        AffinitizedIdtEntries = ProcessorpFindAffinitizedIdtEntries(
                                  (__int64)a1,
                                  (__int64 *)&v33,
                                  v21,
                                  v17,
                                  1u,
                                  a5,
                                  a6,
                                  a8,
                                  &v31,
                                  0LL);
      }
      else
      {
        AffinitizedIdtEntries = STATUS_UNSUCCESSFUL;
      }
    }
    else
    {
      AffinitizedIdtEntries = STATUS_INVALID_PARAMETER;
    }
    if ( AffinitizedIdtEntries < 0 )
    {
      return AffinitizedIdtEntries;
    }
    goto LABEL_15;
  }
  if ( !(_QWORD)v33 )
  {
    goto LABEL_27;
  }
  if ( ProcessorpValidateTargetSet((__int64)&v33) )
  {
    result = ProcessorpFindAffinitizedIdtEntries((__int64)a1, (__int64 *)&v33, v23, v17, a4, a5, a6, a8, &v31, 0LL);
    v18 = (unsigned int)result;
    if ( result >= 0 )
    {
      v24 = v33;
      *(_DWORD *)(v8 + 32) = v31;
      *(_OWORD *)(v8 + 16) = v24;
      *(_WORD *)(v8 + 6) = v16;
      *(_BYTE *)(v8 + 8) = v15;
      *(_BYTE *)(v8 + 4) = 1;
      return result;
    }
  }
  else
  {
    v18 = 3221225659LL;
  }
  if ( v16 != 4 )
  {
LABEL_27:
    if ( ProcessorpPreferredCpuSetActive || !IrqPolicyQuerySteeringEnabledForInterrupt(a5, v18, a6 & 1) || v16 != 6 )
    {
      goto LABEL_38;
    }
    v25 = 0;
    v34 = 0LL;
    v36 = 0LL;
    AffinitizedIdtEntries = STATUS_NOT_FOUND;
    v35 = 0LL;
    v31 = 0;
    for ( v29[0] = 0; !v25; v25 = v29[0] )
    {
      AffinitizedIdtEntries = ProcessorpSelectProcessorSetFromPartitions((_QWORD *)6, v15, (__int64)&v33, (__int64)&v34);
      if ( AffinitizedIdtEntries < 0 )
      {
        break;
      }
      AffinitizedIdtEntries = ProcessorpFindAffinitizedIdtEntries(
                                (__int64)a1,
                                (__int64 *)&v33,
                                v26,
                                v17,
                                a4,
                                a5,
                                a6,
                                a8,
                                &v31,
                                v29);
      if ( AffinitizedIdtEntries >= 0 )
      {
        break;
      }
    }
    v8 = a3;
    v16 = v30[0];
    if ( v36 )
    {
      IntPartFreeMemory(v36);
    }
    if ( AffinitizedIdtEntries < 0 )
    {
LABEL_38:
      v27 = 0;
      v34 = 0LL;
      v36 = 0LL;
      AffinitizedIdtEntries = STATUS_NOT_FOUND;
      v35 = 0LL;
      v31 = 0;
      for ( v29[0] = 0; !v27; v27 = v29[0] )
      {
        AffinitizedIdtEntries = ProcessorpSelectProcessorSetFromClusters(
                                  v16,
                                  v15,
                                  ProcessorpPreferredCpuSetActive,
                                  (__int64)&v33,
                                  (__int64)&v34);
        if ( AffinitizedIdtEntries < 0 )
        {
          break;
        }
        AffinitizedIdtEntries = ProcessorpFindAffinitizedIdtEntries(
                                  (__int64)a1,
                                  (__int64 *)&v33,
                                  v28,
                                  v17,
                                  a4,
                                  a5,
                                  a6,
                                  a8,
                                  &v31,
                                  v29);
        if ( AffinitizedIdtEntries >= 0 )
        {
          goto LABEL_15;
        }
      }
      return AffinitizedIdtEntries;
    }
LABEL_15:
    v22 = v33;
    *(_DWORD *)(v8 + 32) = v31;
    *(_OWORD *)(v8 + 16) = v22;
    *(_WORD *)(v8 + 6) = v16;
    *(_BYTE *)(v8 + 8) = v15;
    *(_BYTE *)(v8 + 4) = 1;
    return AffinitizedIdtEntries;
  }
  if ( !a2 || (*(_BYTE *)(a2 + 4) & 4) == 0 )
  {
    v16 = IrqMachinePolicy;
    v30[0] = IrqMachinePolicy;
    goto LABEL_27;
  }
  return v18;
}
