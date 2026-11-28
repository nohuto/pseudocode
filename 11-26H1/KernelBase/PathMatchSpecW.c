/*
 * XREFs of PathMatchSpecW @ 0x18001E100
 * Callers:
 *     <none>
 * Callees:
 *     PathMatchSingleSpec_0 @ 0x18001E530 (PathMatchSingleSpec_0.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

BOOL __stdcall PathMatchSpecW(LPCWSTR pszFile, LPCWSTR pszSpec)
{
  LPCWSTR v2; // rbx
  BOOL v4; // esi
  int v5; // ebp
  __int64 v6; // rdi
  _WORD *v7; // r14
  __int64 v8; // rcx
  _WORD *v9; // rax
  _WORD *v10; // rcx
  _WORD *v11; // rdi
  _WORD *i; // rbx
  _WORD *v13; // rax

  v2 = pszSpec;
  v4 = 0;
  if ( pszSpec && pszFile )
  {
    if ( *pszSpec )
    {
      v5 = lstrlenW(pszSpec);
      v6 = v5 + 1LL;
      v7 = LocalAlloc(0x40u, 2 * v6);
      if ( v7 )
      {
        if ( v5 != -1 )
        {
          if ( (unsigned int)(v5 + 1) > 0x7FFFFFFF )
          {
            *v7 = 0;
          }
          else
          {
            v8 = 2147483646LL;
            v9 = v7;
            if ( v5 != -1LL )
            {
              do
              {
                if ( !v8 )
                  break;
                if ( !*v2 )
                  break;
                *v9++ = *v2++;
                --v8;
                --v6;
              }
              while ( v6 );
            }
            v10 = v9 - 1;
            if ( v6 )
              v10 = v9;
            *v10 = 0;
          }
        }
        v11 = v7;
        while ( 1 )
        {
          if ( v11 )
          {
            for ( i = v11; *i; ++i )
            {
              if ( *i == 59 )
              {
                *i = 0;
                goto LABEL_21;
              }
            }
          }
          i = 0LL;
LABEL_21:
          if ( (unsigned int)PathMatchSingleSpec_0(pszFile, v11, 0LL) )
            break;
          v13 = i + 1;
          if ( !i )
            v13 = v11;
          v11 = v13;
          if ( !i )
            goto LABEL_28;
        }
        v4 = 1;
LABEL_28:
        LocalFree(v7);
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
