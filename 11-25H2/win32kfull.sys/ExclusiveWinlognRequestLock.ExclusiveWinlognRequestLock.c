/*
 * XREFs of ??0ExclusiveWinlognRequestLock@@QEAA@XZ
 * Callers:
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     <none>
 */

ExclusiveWinlognRequestLock *__fastcall ExclusiveWinlognRequestLock::ExclusiveWinlognRequestLock(
        ExclusiveWinlognRequestLock *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(this) + 96);
  v3 = v2 == -24144;
  v4 = v2 + 24144;
  *(_QWORD *)this = v4;
  if ( !v3 )
  {
    GreAcquirePushLockExclusive(v4);
  }
  return this;
}
