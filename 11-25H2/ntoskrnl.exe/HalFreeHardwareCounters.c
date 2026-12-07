/*
 * XREFs of HalFreeHardwareCounters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpNotifyActorIfPmuAvailable
 *     KeQueryActiveProcessorCountEx
 */

NTSTATUS __stdcall HalFreeHardwareCounters(HANDLE CounterSetHandle)
{
  ULONG ActiveProcessorCount; // eax
  ULONG *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  NTSTATUS v6; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( CounterSetHandle == (HANDLE)HalpFullPmuHandle )
  {
    if ( (KeGetCurrentPrcb()->HalReserved[3] & 1) != 0 )
    {
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount )
      {
        v2 = &KiProcessorBlock;
        v3 = ActiveProcessorCount;
        do
        {
          v4 = *(_QWORD *)v2;
          v2 += 2;
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 96));
          --v3;
        }
        while ( v3 );
      }
      v7 = 0x80000000;
      _InterlockedAdd(&dword_140FC2EEC, 0x80000000);
      HalpNotifyActorIfPmuAvailable(0LL, 1);
      return 0;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (char *)CounterSetHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || !HalpProfileInterface[15] )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = guard_dispatch_icall_no_overrides((__int64)CounterSetHandle, &v7);
  if ( v6 >= 0 )
  {
    _InterlockedAdd(&dword_140FC2EEC, -v7);
    HalpNotifyActorIfPmuAvailable(0LL, 0);
  }
  return v6;
}
