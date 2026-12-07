/*
 * XREFs of SearchFntCacheNewLink
 * Callers:
 *     ?PutFNTCacheCheckSum@@YAXKK@Z
 *     ?PutFntCacheDrvAndFileInfo@@YAXKPEAUHDEV__@@KPEAPEAUFONTFILEVIEW@@K@Z
 *     EngFntCacheAllocInternal
 * Callees:
 *     bFntCacheCreateHLink
 *     SearchFNTCacheHlink
 */

unsigned int *__fastcall SearchFntCacheNewLink(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int *v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int *v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = a1;
  v15 = 0LL;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  v6 = *(_QWORD *)(v5 + 19600);
  SearchFNTCacheHlink(v4, &v15, *(_QWORD *)v6);
  v10 = v15;
  if ( !v15 )
  {
    if ( *(_DWORD *)(v6 + 8) < *(_DWORD *)(v8 + 16) && (unsigned int)bFntCacheCreateHLink(v4, v7, v8, v9) )
    {
      v11 = *(__int64 **)(v5 + 19600);
      v12 = *v11;
      v13 = 80LL * *((unsigned int *)v11 + 2);
      v10 = (unsigned int *)(v13 + *v11 + 320);
      *v10 = v4;
      *(_DWORD *)(v13 + v12 + 324) = 0;
      *(_DWORD *)(v13 + v12 + 328) = -1;
      *(_QWORD *)(v13 + v12 + 336) = 0LL;
      *(_DWORD *)(v13 + v12 + 344) = 0;
      *(_DWORD *)(v13 + v12 + 332) = 0;
      ++*(_DWORD *)(*(_QWORD *)(v5 + 19600) + 8LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v5 + 19600) + 16LL) |= 2u;
    }
  }
  return v10;
}
