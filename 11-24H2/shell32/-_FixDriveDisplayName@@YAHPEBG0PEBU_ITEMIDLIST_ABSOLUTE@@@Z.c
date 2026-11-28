/*
 * XREFs of ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180445400
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180072680 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     IsSpecialFolderChild @ 0x180532700 (IsSpecialFolderChild.c)
 */

__int64 __fastcall _FixDriveDisplayName(const unsigned __int16 *a1, char *a2, const ITEMIDLIST *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a2 - (char *)a1 == 6 && *(_WORD *)a2 && !StrCmpNW(a1 + 1, L":\\", 2) )
    return (unsigned int)IsSpecialFolderChild(a3) != 0;
  return v3;
}
