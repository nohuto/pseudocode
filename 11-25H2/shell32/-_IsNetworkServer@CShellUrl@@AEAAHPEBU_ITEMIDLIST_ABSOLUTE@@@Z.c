/*
 * XREFs of ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180451B04
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D7250 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D796C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IsSpecialFolderChild @ 0x180542CC0 (IsSpecialFolderChild.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_IsNetworkServer(CShellUrl *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  WCHAR pszPath[2]; // [rsp+30h] [rbp-1068h] BYREF
  unsigned __int16 v7[2086]; // [rsp+34h] [rbp-1064h] BYREF

  v4 = 0;
  if ( (unsigned int)IsSpecialFolderChild(a2) )
  {
    if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x824u, 0LL) >= 0
      || (int)CShellUrl::_CanContinue(this) >= 0
      && (*(_DWORD *)pszPath = 6029404, (int)SHGetNameAndFlagsW(a2, 0x4000u, v7, 0x822u, 0LL) >= 0) )
    {
      if ( PathIsUNCServerW(pszPath) )
        return 1;
    }
  }
  return v4;
}
