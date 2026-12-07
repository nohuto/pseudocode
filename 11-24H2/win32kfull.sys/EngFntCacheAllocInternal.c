/*
 * XREFs of EngFntCacheAllocInternal
 * Callers:
 *     ?FntCacheAllocate@UmfdFontCacheEntry@@SA_NPEAEIIW4FontDriverType@@@Z
 *     EngFntCacheAlloc
 * Callees:
 *     bReAllocCacheFile
 *     EngCloseFNTCache
 *     SearchFntCacheNewLink
 */

__int64 __fastcall EngFntCacheAllocInternal(unsigned int a1, int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  unsigned int *v12; // rax
  __int64 v13; // rcx
  int v14; // ecx

  v3 = 0LL;
  *a3 = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v10 = *(_QWORD *)(v8 + 19600);
  if ( !v10 || !a1 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v8 + 19592) & 2) != 0 )
  {
    v11 = (a2 + 7) & 0xFFFFFFF8;
    if ( (unsigned __int64)(v11 + *(_QWORD *)(v10 + 32)) < *(_QWORD *)(v10 + 40)
      || (unsigned int)bReAllocCacheFile(a2, v7) )
    {
      v12 = SearchFntCacheNewLink(a1, v7, v9, v10);
      LODWORD(v7) = (_DWORD)v12;
      if ( v12 )
      {
        if ( v12[4] || v12[5] )
        {
          v12[6] |= 1u;
        }
        else
        {
          v13 = *(_QWORD *)(v8 + 19600);
          v3 = *(_QWORD *)(v13 + 32);
          *(_QWORD *)(v13 + 32) = v3 + v11;
          v12[4] = a2;
          v12[5] = v3 - *(_DWORD *)(*(_QWORD *)(v8 + 19600) + 24LL);
        }
        *(_DWORD *)(*(_QWORD *)(v8 + 19600) + 20LL) = 1;
      }
    }
  }
  else
  {
    *(_DWORD *)(v10 + 16) |= 2u;
  }
  v14 = *(_DWORD *)(*(_QWORD *)(v8 + 19600) + 16LL);
  if ( (v14 & 1) != 0 )
  {
    EngCloseFNTCache(v14, v7);
    v3 = 0LL;
    *a3 = 1;
  }
  return v3;
}
