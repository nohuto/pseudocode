/*
 * XREFs of CloseFNTCache
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     EngCloseFNTCache
 */

void __fastcall CloseFNTCache(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct _GRETHREAD *v5; // rax
  bool v6; // zf
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  SEMOBJ<25>::SEMOBJ<25>(&v7, *(_QWORD *)(SessionState + 96) + 4872LL);
  EngCloseFNTCache(v4, v3);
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
