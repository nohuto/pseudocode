/*
 * XREFs of ReplaceSeparators @ 0x18013D038
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

wchar_t *__fastcall ReplaceSeparators(wchar_t *a1, wchar_t *a2, const wchar_t *a3, int a4)
{
  int v8; // ebp
  wchar_t *v9; // r10
  wchar_t *v10; // r11
  __int64 v11; // rdx
  __int64 v12; // rcx
  wchar_t v13; // r9
  int v14; // ecx
  wchar_t *v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int8 v18; // cf
  __int64 v19; // r12
  wchar_t *v20; // rax
  const wchar_t *i; // rcx
  wchar_t v22; // ax

  if ( a4 && wcspbrk(a3, L"dMyg'") || (v8 = 0, !a4) && wcspbrk(a3, L"hHmst'") )
    v8 = 1;
  v9 = a2 + 80;
  v10 = a1 + 80;
  v11 = 0x100000800001LL;
  v12 = 0x82100000001LL;
LABEL_7:
  while ( 1 )
  {
    v13 = *a1;
    if ( !*a1 || a1 >= v10 )
      break;
    if ( a2 >= v9 )
      goto LABEL_57;
    if ( a4 )
    {
      if ( (unsigned __int16)(v13 - 77) > 0x2Cu || !_bittest64(&v11, (unsigned __int16)(v13 - 77)) )
        goto LABEL_51;
    }
    else if ( (unsigned __int16)(v13 - 72) > 0x2Bu || !_bittest64(&v12, (unsigned __int16)(v13 - 72)) )
    {
      goto LABEL_51;
    }
    if ( a1[1] != v13 && a1[1] )
    {
      v14 = 0;
      v15 = a1;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v15 >= v10 )
            goto LABEL_57;
          if ( *v15 == 39 )
          {
            while ( *++v15 && *v15 != 39 )
            {
              if ( v15 >= v10 )
                goto LABEL_57;
            }
            v14 = 1;
            if ( !*v15 )
              --v15;
          }
          v16 = *++v15;
          if ( !(_WORD)v16 )
          {
            v12 = 0x82100000001LL;
            goto LABEL_51;
          }
          if ( !a4 )
            break;
          v17 = v16 - 77;
          if ( v17 <= 0x2Cu )
          {
            v18 = _bittest64(&v11, v17);
LABEL_33:
            if ( v18 )
            {
              if ( v15 - a1 > v14 + 5 )
                goto LABEL_57;
              *a2 = v13;
              v20 = a2 + 1;
              if ( v8 )
              {
                if ( v20 >= v9 )
                  goto LABEL_57;
                *v20 = 39;
                a2 += 2;
              }
              else
              {
                ++a2;
              }
              a1 = v15;
              for ( i = a3; *i; ++i )
              {
                if ( *i == 39 )
                {
                  if ( a2 >= v9 )
                    goto LABEL_57;
                  *a2++ = 39;
                }
                if ( a2 >= v9 )
                  goto LABEL_57;
                v22 = *i;
                *a2++ = v22;
              }
              v11 = 0x100000800001LL;
              v12 = 0x82100000001LL;
              if ( !v8 )
                goto LABEL_7;
              if ( a2 >= v9 )
                goto LABEL_57;
              *a2 = 39;
              goto LABEL_49;
            }
          }
        }
        LOWORD(v16) = v16 - 72;
        if ( (unsigned __int16)v16 <= 0x2Bu )
        {
          v19 = 0x82100000001LL;
          v18 = _bittest64(&v19, v16);
          goto LABEL_33;
        }
      }
    }
LABEL_51:
    *a2 = v13;
    if ( *a1 == 39 )
    {
      do
      {
        ++a1;
        ++a2;
        if ( !*a1 )
          break;
        if ( a2 >= v9 )
          goto LABEL_57;
        *a2 = *a1;
      }
      while ( *a1 != 39 );
    }
    ++a1;
LABEL_49:
    ++a2;
  }
  if ( a2 < v9 )
  {
    *a2 = 0;
    return a2;
  }
  else
  {
LABEL_57:
    SetLastError_0(0x57u);
    return 0LL;
  }
}
