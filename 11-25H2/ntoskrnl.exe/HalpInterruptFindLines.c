/*
 * XREFs of HalpInterruptFindLines
 * Callers:
 *     HalpApicInitializeIoUnit
 *     HalpConnectThermalInterrupt
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptGetHighestPriorityInterrupt
 *     HalpInterruptIsCmciSupported
 *     HalpInterruptIsDeferredErrorSupported
 *     HalpInterruptMaskAcpi
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpInterruptUnmap
 * Callees:
 *     HalpInterruptLookupController
 */

ULONG_PTR *__fastcall HalpInterruptFindLines(int *a1)
{
  ULONG_PTR *v1; // rax
  _DWORD *v2; // r10
  __int64 v3; // r11
  ULONG_PTR *v4; // r9
  ULONG_PTR *v5; // r8
  int v6; // ecx
  ULONG_PTR *result; // rax
  int v8; // edx

  v1 = HalpInterruptLookupController(*a1);
  if ( v1 )
  {
    v4 = v1 + 33;
    v5 = (ULONG_PTR *)v1[33];
    while ( v5 != v4 )
    {
      v6 = *(_DWORD *)(v3 + 4);
      result = v5;
      v5 = (ULONG_PTR *)*v5;
      v8 = *((_DWORD *)result + 5);
      if ( v8 <= v6 && *((_DWORD *)result + 6) > v6 )
      {
        if ( v2 )
        {
          *v2 = v6 - v8;
        }
        return result;
      }
    }
  }
  return 0LL;
}
