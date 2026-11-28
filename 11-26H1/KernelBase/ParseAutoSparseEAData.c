/*
 * XREFs of ParseAutoSparseEAData @ 0x18018F8C4
 * Callers:
 *     GetEaAumid @ 0x18018F3C0 (GetEaAumid.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     wcschr_safe @ 0x18018FF50 (wcschr_safe.c)
 */

__int64 __fastcall ParseAutoSparseEAData(const WCHAR *a1, unsigned int a2, __int64 a3, __int64 a4, wchar_t **a5)
{
  unsigned int v7; // ebp
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  wint_t v11; // cx
  const wchar_t *v12; // r12
  __int64 v13; // rax
  __int64 v14; // rbx
  rsize_t v15; // r15
  wchar_t *v16; // rax
  wchar_t *v17; // rdi
  __int64 v18; // rbx
  wint_t v19; // cx

  v7 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v8 = 3LL;
      if ( a2 >= 3 && CompareStringOrdinal(a1, 3, L"V1 ", 3, 0) == 2 )
      {
        v10 = a2;
        if ( a2 <= 3 )
        {
LABEL_9:
          if ( v8 >= a2 )
            return v7;
        }
        else
        {
          while ( 1 )
          {
            v11 = a1[v8];
            if ( !v11 || !iswspace(v11) )
              break;
            if ( ++v8 >= a2 )
              goto LABEL_9;
          }
        }
        v12 = &a1[v8];
        v13 = wcschr_safe(v12, v9, a2 - v8);
        v14 = v13;
        if ( v13 )
        {
          v15 = (v13 - (__int64)v12) >> 1;
          v16 = (wchar_t *)LocalAlloc(0x40u, 2 * v15 + 2);
          v17 = v16;
          if ( v16 )
          {
            wcsncpy_s(v16, v15 + 1, v12, v15);
            v18 = (v14 - (__int64)a1) >> 1;
            do
            {
              if ( ++v18 >= v10 )
              {
                LocalFree(v17);
                *a5 = 0LL;
                return v7;
              }
              v19 = a1[v18];
            }
            while ( v19 && iswspace(v19) );
            *a5 = v17;
            return 1;
          }
        }
      }
    }
  }
  return v7;
}
