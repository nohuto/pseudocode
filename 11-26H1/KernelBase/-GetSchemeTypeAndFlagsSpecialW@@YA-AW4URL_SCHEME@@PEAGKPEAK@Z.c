/*
 * XREFs of ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800136D4
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180014730 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     StrCmpNICW @ 0x18002C030 (StrCmpNICW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsSpecialW(unsigned __int16 *a1, unsigned int nChar, unsigned int *a3)
{
  unsigned int i; // ebx
  __int64 v4; // rsi
  unsigned __int16 *v6; // rbp
  wchar_t *v7; // rax
  int v8; // edx
  __int64 v9; // rbx

  i = g_iScheme;
  v4 = nChar;
  v6 = a1;
  if ( nChar != *((_DWORD *)&off_1801A9650 + 6 * (unsigned int)g_iScheme + 3) )
    goto LABEL_11;
  if ( !nChar )
    goto LABEL_8;
  v7 = (&off_1801A9650)[3 * (unsigned int)g_iScheme];
  v8 = nChar - 1;
  if ( (_DWORD)v4 != 1 )
  {
    do
    {
      if ( !*a1 )
        break;
      if ( *a1 != *v7 )
        break;
      ++a1;
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  if ( *a1 == *v7 )
  {
LABEL_8:
    if ( a3 )
      *a3 = (unsigned int)(&off_1801A9650)[3 * i + 1];
    g_iScheme = i;
    v9 = 3LL * i;
    memcpy_0(v6, (&off_1801A9650)[v9], 2 * v4);
    return *((unsigned int *)&off_1801A9650 + 2 * v9 + 2);
  }
  else
  {
LABEL_11:
    for ( i = 0; i < 0x18; ++i )
    {
      if ( (_DWORD)v4 == *((_DWORD *)&off_1801A9650 + 6 * i + 3) && !StrCmpNICW(v6, (&off_1801A9650)[3 * i], v4) )
        goto LABEL_8;
    }
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
