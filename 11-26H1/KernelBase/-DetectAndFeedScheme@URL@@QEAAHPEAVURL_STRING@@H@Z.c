/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180014730
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800136D4 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2, int a3)
{
  const unsigned __int16 *v3; // rdi
  int v4; // r11d
  const unsigned __int16 *i; // rbx
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // cx
  const wchar_t *v11; // rbx
  bool v12; // zf
  int v13; // eax
  __int16 v14; // cx
  __int16 *v15; // r10
  __int16 v16; // cx
  __int64 v17; // r8
  __int16 v18; // r9
  __int16 *j; // r8
  __int16 v20; // cx
  __int16 *k; // rdx
  __int16 v22; // dx
  __int16 *m; // rcx
  unsigned __int16 v24; // cx
  int SchemeTypeAndFlagsSpecialW; // eax
  int v26; // ecx
  int v27; // esi
  unsigned __int16 v28; // dx
  unsigned __int16 *v29; // r10
  URL *v30; // rcx
  const unsigned __int16 *Char; // rax
  __int64 v32; // r10

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v4 = a3;
  for ( i = v3; ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
    ;
  for ( j = (__int16 *)*((_QWORD *)this + 1); ; ++j )
  {
    v18 = *j;
    if ( ((*j - 9) & 0xFFFA) != 0 || v18 == 14 )
      break;
  }
  for ( k = j; ; ++k )
  {
    v20 = *k;
    if ( ((*k - 9) & 0xFFFA) != 0 || v20 == 14 )
      break;
  }
  if ( (unsigned __int16)(v20 - 97) <= 0x19u || (unsigned __int16)(v20 - 65) <= 0x19u )
  {
    v15 = k + 1;
    for ( m = k + 1; ; ++m )
    {
      v22 = *m;
      if ( ((*m - 9) & 0xFFFA) != 0 || v22 == 14 )
        break;
    }
    if ( v22 == 58 )
      goto LABEL_22;
    while ( 1 )
    {
      v14 = *v15;
      if ( ((*v15 - 9) & 0xFFFA) != 0 || v14 == 14 )
        break;
      ++v15;
    }
    if ( v14 == 124 )
      goto LABEL_22;
  }
  if ( v18 != 92 )
    goto LABEL_12;
  if ( (unsigned int)IsInsignificantWhite(j[1]) )
  {
    while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v17 + 2)) )
      ;
  }
  if ( v16 == 92 )
  {
LABEL_22:
    *((_DWORD *)this + 4) = 9;
    if ( v4 )
    {
      if ( *(_DWORD *)a2 != 9 )
        *((_QWORD *)this + 1) = &unk_1802A44D8;
    }
    else
    {
      v11 = L"file";
      do
      {
        URL_STRING::Accept((URL_STRING *)a2, *v11);
        v12 = v11[1] == 0;
        ++v11;
      }
      while ( !v12 );
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v13 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v13;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
    }
    return 1LL;
  }
  else
  {
LABEL_12:
    while ( 1 )
    {
      v8 = *i;
      if ( (*i & 0xFF80) != 0 )
        break;
      if ( !v8 )
        return 0LL;
      if ( (unsigned __int8)v8 <= 0x1Fu
        || (unsigned __int16)(char)v8 >= 0x80u
        || (byte_1802A45B0[2 * (unsigned __int16)(char)v8 - 64] & 5) == 0 )
      {
        break;
      }
      do
      {
        v9 = i[1];
        ++i;
      }
      while ( ((v9 - 9) & 0xFFFA) == 0 && v9 != 14 );
    }
    if ( v8 != 58 )
      return 0LL;
    while ( ((*v3 - 9) & 0xFFFA) == 0 && *v3 != 14 )
      ++v3;
    if ( v4 )
    {
      v29 = a2[72];
      if ( v3 > i )
      {
LABEL_58:
        *((_QWORD *)this + 1) = v3;
      }
      else
      {
        while ( 1 )
        {
          v30 = (URL *)*v3;
          if ( (unsigned __int16)((_WORD)v30 - 65) <= 0x19u )
            LOWORD(v30) = (_WORD)v30 + 32;
          if ( (_WORD)v30 != *v29 )
            break;
          Char = URL::NextChar(v30, v3 + 1);
          v29 = (unsigned __int16 *)(v32 + 2);
          v3 = Char;
          if ( Char > i )
            goto LABEL_58;
        }
        *((_QWORD *)this + 1) = &unk_1802A44D8;
      }
    }
    else
    {
      v27 = 0;
      while ( v3 <= i )
      {
        v28 = *v3;
        if ( (unsigned __int16)(*v3 - 65) <= 0x19u )
          v28 += 32;
        URL_STRING::Accept((URL_STRING *)a2, v28);
        ++v27;
        do
        {
          v24 = v3[1];
          ++v3;
        }
        while ( ((v24 - 9) & 0xFFFA) == 0 && v24 != 14 );
      }
      *((_QWORD *)this + 1) = v3;
      SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v27 - 1, (unsigned int *)this + 5);
      v26 = *((_DWORD *)this + 5);
      *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
      *((_DWORD *)a2 + 7) = v26;
      *((_DWORD *)a2 + 11) = v26 & 8;
      *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
    }
    return 1LL;
  }
}
