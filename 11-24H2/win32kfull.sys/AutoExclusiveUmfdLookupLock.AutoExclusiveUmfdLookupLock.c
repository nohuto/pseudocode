/*
 * XREFs of ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 * Callers:
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 *     FreeFileView
 * Callees:
 *     <none>
 */

AutoExclusiveUmfdLookupLock *__fastcall AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock(
        AutoExclusiveUmfdLookupLock *this,
        int a2)
{
  __int64 v3; // rcx
  bool v4; // zf
  __int64 v5; // rcx

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  v4 = v3 == -24248;
  v5 = v3 + 24248;
  *(_QWORD *)this = v5;
  if ( !v4 )
  {
    GreAcquirePushLockExclusive(v5);
  }
  return this;
}
