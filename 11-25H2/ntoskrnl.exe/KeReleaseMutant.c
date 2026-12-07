/*
 * XREFs of KeReleaseMutant
 * Callers:
 *     DifKeReleaseMutantWrapper
 *     DifKeReleaseMutexWrapper
 *     EtwpEnableMetaProviderGuid
 *     EtwpFixBootLoggers
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     WmipBuildTraceDeviceList
 *     WmipReceiveNotifications
 * Callees:
 *     KeReleaseMutantEx
 */

// local variable allocation has failed, the output may be wrong!
LONG __stdcall KeReleaseMutant(PRKMUTANT Mutant, KPRIORITY Increment, BOOLEAN Abandoned, BOOLEAN Wait)
{
  char v4; // al
  char v5; // r8
  LONG v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v4 = (Abandoned != 0) + 4;
  v5 = v4 | 2;
  if ( !Wait )
  {
    v5 = v4;
  }
  KeReleaseMutantEx((ULONG_PTR)Mutant, *(__int64 *)&Increment, v5, &v7);
  return v7;
}
