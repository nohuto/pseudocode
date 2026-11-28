/*
 * XREFs of GetUrlSchemeW @ 0x18002645C
 * Callers:
 *     SHCleanupUrlForDisplay @ 0x1800262CC (SHCleanupUrlForDisplay.c)
 *     IsSpecialUrl @ 0x1800276DC (IsSpecialUrl.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180027C34 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801A0E18 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18043FDD0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x180445EF4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180446254 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055C3D8 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall GetUrlSchemeW(const WCHAR *a1)
{
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 && (memset(&ppu, 0, sizeof(ppu)), ppu.cbSize = 40, ParseURLW(a1, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return 0xFFFFFFFFLL;
}
