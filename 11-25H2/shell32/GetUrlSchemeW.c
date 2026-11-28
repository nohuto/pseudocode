/*
 * XREFs of GetUrlSchemeW @ 0x1800231CC
 * Callers:
 *     SHCleanupUrlForDisplay @ 0x18002303C (SHCleanupUrlForDisplay.c)
 *     IsSpecialUrl @ 0x18002444C (IsSpecialUrl.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18009FBBC (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18012A3B8 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18018DDCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x18019A568 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18044BCA0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x180451F24 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180452284 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056C998 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall GetUrlSchemeW(const WCHAR *a1)
{
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 && (memset(&ppu, 0, sizeof(ppu)), ppu.cbSize = 40, ParseURLW(a1, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return 0xFFFFFFFFLL;
}
