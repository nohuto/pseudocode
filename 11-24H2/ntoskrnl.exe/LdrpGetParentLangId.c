/*
 * XREFs of LdrpGetParentLangId
 * Callers:
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     bsearch
 *     DownLevelGetParentLanguageName
 *     DownLevelLanguageNameToLangID
 */

__int64 __fastcall LdrpGetParentLangId(__int16 a1, _WORD *a2)
{
  __int16 v2; // bx
  char **v5; // rax
  char *v6; // r8
  __int64 v7; // r11
  int v8; // r11d
  _WORD Key[8]; // [rsp+30h] [rbp-188h] BYREF
  char v10[176]; // [rsp+40h] [rbp-178h] BYREF
  char v11[176]; // [rsp+F0h] [rbp-C8h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  Key[0] = a1;
  v5 = (char **)bsearch(Key, &off_140003A60, 0x1B4uLL, 0x10uLL, CompareLangIDs);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  v6 = *v5;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *(_WORD *)&v6[2 * v7] );
  if ( (int)StringCchCopyNW(v10, 85LL, v6, v7 + 1) < 0 || !v8 )
  {
    return 3221225485LL;
  }
  if ( (int)DownLevelGetParentLanguageName(v10, v11) >= 2 )
  {
    v2 = DownLevelLanguageNameToLangID(v11, 2);
  }
  *a2 = v2;
  return 0LL;
}
