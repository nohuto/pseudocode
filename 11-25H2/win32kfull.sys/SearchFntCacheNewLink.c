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

unsigned int *__fastcall SearchFntCacheNewLink(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int *v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int *v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  v12 = 0LL;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(_QWORD *)(v3 + 19600);
  SearchFNTCacheHlink(v2, &v12, *(_QWORD *)v4);
  v7 = v12;
  if ( !v12 )
  {
    if ( *(_DWORD *)(v4 + 8) < *(_DWORD *)(v6 + 16) && (unsigned int)bFntCacheCreateHLink(v2, v5) )
    {
      v8 = *(__int64 **)(v3 + 19600);
      v9 = *v8;
      v10 = 80LL * *((unsigned int *)v8 + 2);
      v7 = (unsigned int *)(v10 + *v8 + 320);
      *v7 = v2;
      *(_DWORD *)(v10 + v9 + 324) = 0;
      *(_DWORD *)(v10 + v9 + 328) = -1;
      *(_QWORD *)(v10 + v9 + 336) = 0LL;
      *(_DWORD *)(v10 + v9 + 344) = 0;
      *(_DWORD *)(v10 + v9 + 332) = 0;
      ++*(_DWORD *)(*(_QWORD *)(v3 + 19600) + 8LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 19600) + 16LL) |= 2u;
    }
  }
  return v7;
}
