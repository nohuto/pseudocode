/*
 * XREFs of ?PutFNTCacheCheckSum@@YAXKK@Z
 * Callers:
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BJ@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     SearchFntCacheNewLink
 */

void __fastcall PutFNTCacheCheckSum(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int *v8; // rax
  __int64 v9; // rbx
  struct _GRETHREAD *v10; // rax
  bool v11; // zf
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<25>::SEMOBJ<25>(&v12, v4 + 4872);
  v7 = *(_QWORD *)(v4 + 19600);
  if ( v7 && a1 )
  {
    if ( (*(_DWORD *)(v4 + 19592) & 2) != 0 )
    {
      v8 = SearchFntCacheNewLink(a1, v5, v7, v6);
      if ( v8 )
      {
        if ( v8[1] )
        {
          v8[6] |= 1u;
        }
        else
        {
          v8[1] = a2;
        }
        *(_DWORD *)(*(_QWORD *)(v4 + 19600) + 20LL) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v7 + 16) |= 2u;
    }
    v9 = v12;
    if ( v12 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v12);
      v10 = GreGetCurrentThreadCrossSessionCheck();
      if ( v10 )
      {
        v11 = (*(_QWORD *)v10 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
        *(_QWORD *)v10 &= ~0x2000000uLL;
        if ( v11 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v9);
    }
  }
  else if ( v12 )
  {
    GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
  }
}
