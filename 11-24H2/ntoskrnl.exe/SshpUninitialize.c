/*
 * XREFs of SshpUninitialize
 * Callers:
 *     SshInitialize
 * Callees:
 *     EtwUnregister
 *     SleepstudyHelperDestroyLibrary
 *     SSHSupportUnregisterPowerSettingCallback
 */

__int64 *SshpUninitialize()
{
  REGHANDLE v0; // rcx
  __int64 *result; // rax

  if ( SshpPowerSettingHandleInitialized )
  {
    SSHSupportUnregisterPowerSettingCallback();
    SshpPowerSettingHandleInitialized = 0;
  }
  if ( _InterlockedExchange(&SshpTelemetryHandleRegistered, 0) )
  {
    v0 = qword_140E085A0;
    qword_140E085A0 = 0LL;
    dword_140E08580 = 0;
    EtwUnregister(v0);
  }
  if ( _InterlockedExchange(&SshpTraceHandleRegistered, 0) )
  {
    EtwUnregister(SshpTraceHandle);
  }
  while ( 1 )
  {
    result = &SshpLibraryList;
    if ( (__int64 *)SshpLibraryList == &SshpLibraryList )
    {
      break;
    }
    SleepstudyHelperDestroyLibrary((ULONG *)SshpLibraryList);
  }
  SshpInitialized = 0;
  return result;
}
