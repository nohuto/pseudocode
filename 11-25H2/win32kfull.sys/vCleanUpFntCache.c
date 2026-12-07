/*
 * XREFs of ?vCleanUpFntCache@@YAXXZ
 * Callers:
 *     GdiMultiUserFontCleanup
 * Callees:
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 */

void __fastcall vCleanUpFntCache(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  bool v5; // zf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1);
  if ( *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20336LL) )
  {
    SEMOBJ<25>::SEMOBJ<25>(&v6, *(_QWORD *)(SessionState + 96) + 4872LL);
    vCleanUpFntCacheInternal(v3, v2);
    if ( v6 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v6);
      v4 = GreGetCurrentThreadCrossSessionCheck();
      if ( v4 )
      {
        v5 = (*(_QWORD *)v4 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
        *(_QWORD *)v4 &= ~0x2000000uLL;
        if ( v5 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v6);
    }
  }
}
