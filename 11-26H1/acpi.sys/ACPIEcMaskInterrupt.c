/*
 * XREFs of ACPIEcMaskInterrupt
 * Callers:
 *     ACPIEcGpioServiceRoutine
 *     ACPIEcServiceDevice
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeIndexToGpeRegister
 *     WPP_RECORDER_SF_D
 */

int __fastcall ACPIEcMaskInterrupt(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  KIRQL v3; // di
  char v4; // r9
  _UNKNOWN **v5; // rax

  if ( *(_BYTE *)(a1 + 2221) )
  {
    LODWORD(v5) = HalPrivateDispatchTable[60](*(unsigned int *)(a1 + 2316), 1LL);
  }
  else
  {
    v1 = **(_DWORD **)(a1 + 72);
    v2 = (unsigned int)ACPIGpeIndexToGpeRegister(v1);
    v3 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
    ACPIGpeEnableDisableEvents(0);
    v4 = ~(unsigned __int8)(1 << (v1 & 7));
    *((_BYTE *)GpeEnable + v2) &= v4;
    *((_BYTE *)GpeCurEnable + v2) &= v4;
    ACPIGpeEnableDisableEvents(1);
    KeReleaseSpinLock(&GpeTableLock, v3);
    v5 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v5) = WPP_RECORDER_SF_D(
                      WPP_GLOBAL_Control->AutoLogContext,
                      4u,
                      0xEu,
                      0xCu,
                      (LPGUID)&WPP_7b0d4207db2a3169cd3bb4e871adee9d_Traceguids,
                      v1);
    }
  }
  return (int)v5;
}
