/*
 * XREFs of ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804BFB4C
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18009FBBC (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F12A8 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::MatchesSpecialPrefix(PCWSTR psz2)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  PCWSTR *v4; // rdi
  int v5; // ebp

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_18062BFB8;
  v5 = lstrlenW(psz2);
  while ( v3 < 4 )
  {
    if ( v5 <= *((_DWORD *)v4 - 2) && !StrCmpNIW(*v4, psz2, v5) )
      return 1;
    ++v3;
    v4 += 2;
  }
  return v1;
}
