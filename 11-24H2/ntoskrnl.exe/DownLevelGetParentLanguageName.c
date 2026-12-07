/*
 * XREFs of DownLevelGetParentLanguageName
 * Callers:
 *     LdrpGetParentLangId
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     bsearch
 */

__int64 __fastcall DownLevelGetParentLanguageName(const void *a1, char *a2)
{
  _BYTE *v3; // rax
  __int64 v4; // r11
  char *v5; // r8
  int v6; // r11d

  if ( !a1 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v3 = bsearch(a1, &off_1400055E0, 0x1B3uLL, 8uLL, CompareLangName);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = -1LL;
  v5 = (char *)(&off_140003A60)[2 * dword_140003A6C[4 * word_140039AD0[(v3 - (_BYTE *)&off_1400055E0) >> 3]]];
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&v5[2 * v4] );
  if ( (int)StringCchCopyNW(a2, 85LL, v5, v4 + 1) >= 0 )
  {
    return (unsigned int)(v6 + 1);
  }
  else
  {
    return 0LL;
  }
}
