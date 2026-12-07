/*
 * XREFs of VfSetVerifierInformationEx
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     VfFreeCapturedUnicodeString
 *     VfProbeAndCaptureUnicodeString
 *     VfSetVerifierRunningMode
 *     VfWdSetCancelTimeout
 */

__int64 __fastcall VfSetVerifierInformationEx(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ecx
  int v4; // ebx
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v2 = *(unsigned int *)(a1 + 24);
  v3 = *(_DWORD *)a1;
  if ( !v3 || (v4 = VfSetVerifierRunningMode(v3, v2), v4 >= 0) )
  {
    if ( !(_DWORD)v2 )
    {
      goto LABEL_7;
    }
    if ( (_DWORD)v2 == -1 )
    {
      v2 = 0LL;
    }
    v4 = VfWdSetCancelTimeout(v2, v2);
    if ( v4 >= 0 )
    {
LABEL_7:
      ++dword_140F04C60;
      v4 = VfProbeAndCaptureUnicodeString((__int64)&v6, a1 + 8, 64);
      if ( v4 >= 0 )
      {
        VfDriverLock();
        v7 = xmmword_140F04C68;
        xmmword_140F04C68 = v6;
        ViDriversLoadLockOwner = 0LL;
        KeReleaseMutex(&ViDriversLoadLock, 0);
        VfFreeCapturedUnicodeString((__int64)&v7);
      }
    }
  }
  return (unsigned int)v4;
}
