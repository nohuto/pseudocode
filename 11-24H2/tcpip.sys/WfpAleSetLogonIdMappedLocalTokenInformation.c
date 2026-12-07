/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation
 * Callers:
 *     WfpAlepSetSecurity
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleCaptureTokenIdByHandle
 *     WfpReportError
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  KSPIN_LOCK v7; // [rsp+38h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0LL;
  LOBYTE(v6) = 1;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle, (__int64 *)&v9);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, TokenHandle, (__int64)&v9, &v7, &v6);
    if ( !v4 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleSetLogonIdMappedLocalTokenInformation");
      SpinLock[62] = v7;
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v6 )
  {
    ObCloseHandle(TokenHandle, 0);
  }
  if ( v4 )
  {
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  }
  return v4;
}
