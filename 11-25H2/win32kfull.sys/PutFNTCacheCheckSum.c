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

void __fastcall PutFNTCacheCheckSum(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int *v7; // rax
  __int64 v8; // rbx
  struct _GRETHREAD *v9; // rax
  bool v10; // zf
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<25>::SEMOBJ<25>(&v11, v4 + 4872);
  v6 = *(_QWORD *)(v4 + 19600);
  if ( v6 && v3 )
  {
    if ( (*(_DWORD *)(v4 + 19592) & 2) != 0 )
    {
      v7 = SearchFntCacheNewLink(v3, v5);
      if ( v7 )
      {
        if ( v7[1] )
        {
          v7[6] |= 1u;
        }
        else
        {
          v7[1] = v2;
        }
        *(_DWORD *)(*(_QWORD *)(v4 + 19600) + 20LL) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 16) |= 2u;
    }
    v8 = v11;
    if ( v11 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v11);
      v9 = GreGetCurrentThreadCrossSessionCheck();
      if ( v9 )
      {
        v10 = (*(_QWORD *)v9 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
        *(_QWORD *)v9 &= ~0x2000000uLL;
        if ( v10 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v8);
    }
  }
  else if ( v11 )
  {
    GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v11);
  }
}
