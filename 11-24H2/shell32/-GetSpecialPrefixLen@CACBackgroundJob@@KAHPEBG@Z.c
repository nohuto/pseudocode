/*
 * XREFs of ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180226704
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F2480 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::GetSpecialPrefixLen(PCWSTR psz2)
{
  unsigned int v1; // edi
  int v3; // ebp
  PCWSTR *v4; // rsi
  int v5; // r15d
  int v6; // r8d

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_180615558;
  v5 = lstrlenW(psz2);
  while ( (unsigned __int64)v3 < 4 )
  {
    v6 = *((_DWORD *)v4 - 2);
    if ( v5 >= v6 && !StrCmpNIW(*v4, psz2, v6) )
      return *((unsigned int *)&unk_180615550 + 4 * v3);
    ++v3;
    v4 += 2;
  }
  return v1;
}
