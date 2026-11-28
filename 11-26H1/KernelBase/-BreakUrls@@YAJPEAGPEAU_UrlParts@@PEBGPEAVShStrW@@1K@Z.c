/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18001B730 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x18002BC70 (UrlIsW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18001BE70 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18001C440 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18001CEDC (-IsDotDot@@YAHPEBG@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     CharLowerW @ 0x18001E230 (CharLowerW.c)
 *     ?CompareExtW@@YAHPEBG_K@Z @ 0x18002BAA0 (-CompareExtW@@YAHPEBG_K@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002BF60 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     StrCmpNICW @ 0x18002C030 (StrCmpNICW.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002C08C (-IsSeparator@@YAHPEBG@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002C5BC (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E2D28 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012A568 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        LPWSTR *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        struct _UrlParts *a5,
        int a6)
{
  struct _UrlParts *v6; // r15
  unsigned __int16 *v9; // rsi
  unsigned __int16 *v11; // rdx
  unsigned int i; // ebp
  unsigned __int16 v13; // ax
  const unsigned __int16 *v14; // rbx
  unsigned __int16 *k; // rax
  unsigned __int16 *v16; // rcx
  unsigned int v17; // ebp
  unsigned __int16 v18; // cx
  unsigned __int16 *n; // rax
  int v20; // ebx
  unsigned __int16 *ii; // rcx
  LPWSTR v22; // rdx
  const wchar_t *v23; // r9
  int v24; // ecx
  int v25; // r8d
  bool v26; // zf
  unsigned __int16 *v27; // rcx
  unsigned int v28; // ecx
  const WCHAR *v29; // r14
  __int64 j; // rbx
  wchar_t *v31; // rax
  unsigned int v32; // r8d
  const WCHAR *v33; // rcx
  int v34; // eax
  __int16 *v35; // rdx
  unsigned int m; // r9d
  __int16 v37; // cx
  __int64 v38; // rdx
  int v39; // r9d
  int v41; // eax
  const unsigned __int16 *DosPath; // rax
  unsigned int v43; // r8d
  int v44; // edx
  const unsigned __int16 *v45; // rsi
  unsigned __int16 *v46; // [rsp+38h] [rbp-60h] BYREF

  v6 = a5;
  v46 = a1;
  v9 = a1;
  memset_0(a2, 0, 0x50uLL);
  if ( !*v9 )
    *(_DWORD *)a2 = 1024;
  if ( *v9 )
  {
    if ( (!iswalpha(*v9) || v9[1] != 58) && (!*v9 || v9[1] != 124) )
    {
      v11 = v9;
      for ( i = 0; ; ++i )
      {
        v13 = *v11;
        if ( !*v11 )
          goto LABEL_17;
        if ( v13 == 58 )
          break;
        if ( (v13 & 0xFF80) != 0
          || (unsigned __int8)v13 <= 0x1Fu
          || (unsigned __int16)(char)v13 >= 0x80u
          || (aWinSysappidCon[(unsigned __int16)(char)v13 + 4] & 5) == 0 )
        {
          goto LABEL_17;
        }
        ++v11;
      }
      if ( i <= 1 )
      {
LABEL_17:
        a2[1] = 0LL;
        goto LABEL_18;
      }
      a2[1] = v9;
      if ( v9 )
      {
        v9[i] = 0;
        CharLowerW(a2[1]);
        v29 = a2[1];
        v9 = (unsigned __int16 *)&v29[i + 1];
        j = (unsigned int)g_iScheme;
        v46 = v9;
        if ( i != dword_1801A965C[6 * g_iScheme] )
          goto LABEL_124;
        v31 = (&off_1801A9650)[3 * (unsigned int)g_iScheme];
        v32 = i - 1;
        v33 = v29;
        do
        {
          if ( !*v33 )
            break;
          if ( *v33 != *v31 )
            break;
          ++v33;
          ++v31;
          --v32;
        }
        while ( v32 );
        if ( *v33 == *v31 )
        {
LABEL_96:
          g_iScheme = j;
          *(_DWORD *)a2 = dword_1801A9660[6 * j];
          v34 = dword_1801A9658[6 * j];
        }
        else
        {
LABEL_124:
          for ( j = 0LL; (unsigned int)j < 0x18; j = (unsigned int)(j + 1) )
          {
            if ( i == dword_1801A965C[6 * j] && !StrCmpNICW(v29, (&off_1801A9650)[3 * j], i) )
              goto LABEL_96;
          }
          *(_DWORD *)a2 = 0;
          v34 = 0;
        }
        *((_DWORD *)a2 + 4) = v34;
      }
      else
      {
        v9 = (unsigned __int16 *)(2LL * (i + 1));
        v46 = v9;
      }
    }
  }
  else if ( !a3 )
  {
    return 1;
  }
LABEL_18:
  if ( *v9 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      v14 = v9;
      if ( v9 )
      {
        while ( *v14 )
        {
          if ( *v14 == 35 )
          {
            if ( *((_DWORD *)a2 + 4) == 9 )
            {
              for ( k = v9; *k; ++k )
              {
                if ( *k == 63 )
                {
                  if ( k < v14 )
                    goto LABEL_29;
                  break;
                }
              }
LABEL_149:
              if ( !(unsigned int)CompareExtW(v14, v14 - v9) )
              {
                if ( ++v14 )
                {
                  while ( *v14 )
                  {
                    if ( *v14 == 35 )
                      goto LABEL_149;
                    ++v14;
                  }
                }
                break;
              }
            }
            goto LABEL_31;
          }
          ++v14;
        }
      }
      v14 = 0LL;
LABEL_31:
      if ( v14 )
      {
LABEL_29:
        *v14 = 0;
        a2[9] = (LPWSTR)(v14 + 1);
      }
    }
    if ( *v9 && (*(_BYTE *)a2 & 1) == 0 )
    {
      v16 = v9;
      if ( v9 )
      {
        while ( *v16 )
        {
          if ( *v16 == 63 )
            goto LABEL_37;
          ++v16;
        }
      }
      v16 = a2[9];
      if ( v16 )
      {
        while ( *v16 )
        {
          if ( *v16 == 63 )
            goto LABEL_103;
          ++v16;
        }
        v16 = 0LL;
LABEL_103:
        if ( v16 )
        {
LABEL_37:
          *v16 = 0;
          a2[8] = v16 + 1;
        }
      }
    }
  }
  if ( !a3 )
    goto LABEL_39;
  if ( a2[1] )
  {
    v35 = (__int16 *)a3;
    for ( m = 0; ; m = v39 + 1 )
    {
      v37 = *v35;
      if ( !*v35 )
        break;
      if ( v37 == 58 )
      {
        if ( m <= 1 || *((_DWORD *)a2 + 4) != GetSchemeTypeAndFlagsW(a3, m, 0LL) )
          break;
        goto LABEL_116;
      }
      if ( !IsValidSchemeCharW(v37) )
        break;
      v35 = (__int16 *)(v38 + 2);
    }
LABEL_39:
    v17 = 1;
    v6 = (struct _UrlParts *)a2;
    goto LABEL_40;
  }
LABEL_116:
  if ( a6 >= 0 )
  {
    DosPath = FindDosPath(a3);
    if ( DosPath )
      v41 = SHUrlCreateFromPath(DosPath, (struct ShStrW *)a4, a6);
    else
      v41 = ShStrW::SetStr((ShStrW *)a4, a3, v43);
  }
  else
  {
    v41 = WininetCopyUrlForParse((struct ShStrW *)a4, a3);
  }
  v17 = v41;
  if ( v41 < 0 )
    return v17;
  TrimAndStripInsignificantWhite(a4[17]);
  BreakUrls(a4[17], a5, 0LL, 0LL, 0LL, 0);
LABEL_40:
  if ( *v9 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      if ( (*(_BYTE *)v6 & 8) != 0 )
      {
        v18 = *v9;
        for ( n = v9; v18; ++n )
        {
          if ( v18 == 92 )
            *n = 47;
          v18 = n[1];
        }
      }
      if ( *((_DWORD *)a2 + 4) == 9 )
      {
        v20 = 0;
        for ( ii = v9; *ii == 47 || *ii == 92; ++ii )
        {
          v9 = ii;
          ++v20;
        }
        if ( v20 || IsDrive(v9) )
        {
          *(_DWORD *)a2 |= 0x100u;
          if ( v20 )
          {
            switch ( v20 )
            {
              case 2:
                goto LABEL_144;
              case 4:
                *(_DWORD *)a2 |= 0x10000000u;
LABEL_144:
                if ( !IsDrive(v9 + 1) )
                  goto LABEL_135;
                *v9 = 0;
                a2[3] = v9++;
                *(_DWORD *)a2 |= 0x10000000u;
                goto LABEL_57;
              case 5:
              case 6:
LABEL_135:
                v45 = v9 + 1;
                a2[3] = (LPWSTR)v45;
                if ( !*v45 )
                  goto LABEL_140;
                break;
              default:
                *v9 = 0;
                a2[3] = v9++;
                goto LABEL_57;
            }
            while ( !(unsigned int)IsSeparator(v45) )
            {
              if ( !*++v45 )
                goto LABEL_140;
            }
            if ( *v45 )
            {
              *v45 = 0;
              v9 = (unsigned __int16 *)(v45 + 1);
              goto LABEL_57;
            }
LABEL_140:
            v9 = (unsigned __int16 *)&v45[lstrlenW(v45)];
          }
        }
LABEL_57:
        v22 = a2[3];
        if ( v22 )
        {
          v23 = L"localhost";
          do
          {
            v24 = *v22;
            if ( (unsigned __int16)(v24 - 65) <= 0x19u )
              v24 += 32;
            v25 = *v23;
            if ( (unsigned __int16)(v25 - 65) <= 0x19u )
              v25 += 32;
            if ( !v24 )
              break;
            ++v22;
            ++v23;
          }
          while ( v24 == v25 );
          if ( v24 == v25 )
            a2[3] = 0LL;
        }
      }
      else
      {
        if ( *((_DWORD *)a2 + 4) == 10 )
          MkBreakServer(&v46, (struct _UrlParts *)a2);
        else
          DefaultBreakServer(&v46, (struct _UrlParts *)a2);
        v9 = v46;
      }
    }
    if ( *v9 )
    {
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        a2[4] = v9;
        *((_DWORD *)a2 + 10) = 1;
        return v17;
      }
      if ( !a2[3] && (unsigned int)IsSeparator(v9) )
      {
        *(_DWORD *)a2 = v44 | 0x100;
        ++v9;
      }
      if ( *v9 )
      {
        if ( iswalpha(*v9) && v9[1] == 58 || *v9 && v9[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v26 = (*(_BYTE *)a2 & 1) == 0;
        a2[4] = v9;
        *((_DWORD *)a2 + 10) = 1;
        if ( v26 )
        {
LABEL_76:
          v27 = v9;
          if ( v9 )
          {
            while ( *v27 )
            {
              if ( *v27 == 47 )
              {
                ++*((_DWORD *)a2 + 10);
                v9 = v27 + 1;
                *v27 = 0;
                goto LABEL_76;
              }
              ++v27;
            }
          }
          if ( !*v9 )
          {
            v28 = *((_DWORD *)a2 + 10);
            if ( v28 > 1 )
              *((_DWORD *)a2 + 10) = v28 - 1;
LABEL_84:
            *(_DWORD *)a2 |= 0x1000u;
            return v17;
          }
          if ( *v9 == 46 && !v9[1] || (unsigned int)IsDotDot(v9) )
            goto LABEL_84;
        }
      }
    }
  }
  return v17;
}
