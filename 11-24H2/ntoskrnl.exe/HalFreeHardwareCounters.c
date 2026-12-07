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
  __int64 *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  NTSTATUS v6; // ebx

  if ( CounterSetHandle == (HANDLE)HalpFullPmuHandle )
  {
    if ( (KeGetCurrentPrcb()->HalReserved[3] & 1) != 0 )
    {
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount )
      {
        v2 = KiProcessorBlock;
        v3 = ActiveProcessorCount;
        do
        {
          v4 = *v2++;
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 96));
          --v3;
        }
        while ( v3 );
      }
      _InterlockedAdd(&dword_140FC2E8C, 0x80000000);
      HalpNotifyActorIfPmuAvailable(0LL, 1);
      return 0;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (char *)CounterSetHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || !HalpProfileInterface[15] )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = guard_dispatch_icall_no_overrides(CounterSetHandle);
  if ( v6 >= 0 )
  {
    _InterlockedAdd(&dword_140FC2E8C, 0);
    HalpNotifyActorIfPmuAvailable(0LL, 0);
  }
  return v6;
}
