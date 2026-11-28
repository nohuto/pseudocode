/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400E10FC
 * Callers:
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1400E11FC (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  KSPIN_LOCK v7; // [rsp+38h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+58h] [rbp-18h]

  v7 = 0LL;
  LOBYTE(v6) = 1;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, (__int64)&v6);
    if ( !v4 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleSetLogonIdMappedLocalTokenInformation");
      SpinLock[62] = v7;
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v6 )
    ObCloseHandle(TokenHandle, 0);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
