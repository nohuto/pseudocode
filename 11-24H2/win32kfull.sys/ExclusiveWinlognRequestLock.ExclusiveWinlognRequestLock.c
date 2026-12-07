/*
 * XREFs of ??0ExclusiveWinlognRequestLock@@QEAA@XZ
 * Callers:
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     <none>
 */

ExclusiveWinlognRequestLock *__fastcall ExclusiveWinlognRequestLock::ExclusiveWinlognRequestLock(
        ExclusiveWinlognRequestLock *this,
        int a2)
{
  __int64 v3; // rcx
  bool v4; // zf
  __int64 v5; // rcx

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  v4 = v3 == -24144;
  v5 = v3 + 24144;
  *(_QWORD *)this = v5;
  if ( !v4 )
  {
    GreAcquirePushLockExclusive(v5);
  }
  return this;
}
