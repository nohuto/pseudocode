/*
 * XREFs of ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z @ 0x180120F58
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180511D70 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall CUADBLog::CacheOp(__int64 a1, int a2, void *a3, unsigned int a4, __int64 a5)
{
  const WCHAR *v5; // r14
  SIZE_T v6; // rsi
  unsigned int *v9; // rbx
  __int64 v10; // r12
  int v11; // eax
  unsigned int *v12; // rcx
  int v14; // edi
  void *v15; // rcx
  void *v16; // rcx
  size_t v17; // rdi
  void *v18; // rcx

  v5 = (const WCHAR *)(a1 + 88);
  v6 = a4;
  v9 = 0LL;
  v10 = 2LL;
  do
  {
    v11 = CompareStringOrdinal(*(LPCWCH *)(a5 + 8), -1, v5 + 8, -1, 0);
    v12 = (unsigned int *)v5;
    if ( v11 != 2 )
      v12 = v9;
    v5 += 276;
    v9 = v12;
    --v10;
  }
  while ( v10 );
  if ( !v12 )
    return 1LL;
  if ( a2 )
  {
    v14 = a2 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v15 = (void *)*((_QWORD *)v12 + 1);
        if ( v15 )
        {
          LocalFree(v15);
          *((_QWORD *)v9 + 1) = 0LL;
          *v9 = 0;
          *((_WORD *)v9 + 8) = 0;
          *((_QWORD *)v9 + 67) = 0LL;
        }
        return 0LL;
      }
    }
    else
    {
      if ( *v12 == (_DWORD)v6 )
      {
        v17 = v6;
      }
      else
      {
        v16 = (void *)*((_QWORD *)v12 + 1);
        if ( v16 )
        {
          *v9 = 0;
          LocalFree(v16);
        }
        v17 = v6;
        *((_QWORD *)v9 + 1) = LocalAlloc(0x40u, v6);
      }
      v18 = (void *)*((_QWORD *)v9 + 1);
      if ( v18 )
      {
        *v9 = v6;
        memcpy_0(v18, a3, v17);
        if ( !v9[136] )
        {
          StringCchCopyW((char *)v9 + 16, 260LL, *(char **)(a5 + 8));
          *((_QWORD *)v9 + 67) = GetTickCount64();
        }
        return 0LL;
      }
    }
    return 1LL;
  }
  if ( !*((_QWORD *)v12 + 1) || !v12[136] && *((_QWORD *)v12 + 67) <= GetTickCount64() - 1000 || *v9 > (unsigned int)v6 )
    return 1LL;
  memcpy_0(a3, *((const void **)v9 + 1), *v9);
  return 0LL;
}
