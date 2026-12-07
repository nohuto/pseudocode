/*
 * XREFs of ACPIInitDereferenceDeviceExtensionLocked
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPICleanupRemovedExtension
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitResetDeviceExtension
 *     ACPITableNotifyFreeObject
 * Callees:
 *     _ACPIInternalErrorEx
 *     ACPIInitDeleteDeviceExtension
 */

char __fastcall ACPIInitDereferenceDeviceExtensionLocked(ULONG_PTR BugCheckParameter4)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter4 + 732), 0xFFFFFFFF) != 1 )
  {
    return 0;
  }
  if ( _bittest64((const signed __int64 *)(BugCheckParameter4 + 8), 0x39u) )
  {
    if ( *(_DWORD *)(BugCheckParameter4 + 196) )
    {
      ACPIInternalErrorEx(0x90361uLL, 0LL, BugCheckParameter4);
    }
  }
  ACPIInitDeleteDeviceExtension((volatile signed __int32 *)BugCheckParameter4);
  return 1;
}
