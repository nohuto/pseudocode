/*
 * XREFs of ??9?$SGCRITTYPEgpresUser@PEAU_FAST_ERESOURCE@@@@QEBAH$$T@Z
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     DrvNotifySessionStateChange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SGCRITTYPEgpresUser<_FAST_ERESOURCE *>::operator!=(__int64 a1, __int64 a2)
{
  return *(_QWORD *)W32GetUserSessionState(a1, a2) != 0LL;
}
