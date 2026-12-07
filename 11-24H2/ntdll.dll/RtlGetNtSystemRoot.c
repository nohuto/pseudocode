/*
 * XREFs of RtlGetNtSystemRoot
 * Callers:
 *     AVrfpLoadAndInitializeProvider
 *     GetOverlayFilePathUsingChecksum
 *     LdrpGetModuleName
 *     LdrpInitializeProcess
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpDiskSpeedInitialize
 *     RtlQueryResourcePolicy
 * Callees:
 *     <none>
 */

PWSTR RtlGetNtSystemRoot(void)
{
  _DWORD *SharedData; // rax

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    return (PWSTR)((char *)NtCurrentPeb()->SharedData + 30);
  }
  else
  {
    return (_WORD *)(&SharedUserData + 48);
  }
}
