/*
 * XREFs of ?vCleanUpFntCache@@YAXXZ
 * Callers:
 *     GdiMultiUserFontCleanup
 * Callees:
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 */

void __fastcall vCleanUpFntCache(int a1, int a2)
{
  __int64 SessionState; // rax
  int v3; // edx
  int v4; // ecx
  struct _GRETHREAD *v5; // rax
  bool v6; // zf
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  if ( *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20336LL) )
  {
    SEMOBJ<25>::SEMOBJ<25>(&v7, *(_QWORD *)(SessionState + 96) + 4872LL);
    vCleanUpFntCacheInternal(v4, v3);
    if ( v7 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v7);
      v5 = GreGetCurrentThreadCrossSessionCheck();
      if ( v5 )
      {
        v6 = (*(_QWORD *)v5 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
        *(_QWORD *)v5 &= ~0x2000000uLL;
        if ( v6 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v7);
    }
  }
}
