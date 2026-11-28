/*
 * XREFs of ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008AD10
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18008A448 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800D8960 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x180254ED0 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x18025B184 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025DE20 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18008BD58 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall CCDBurn::_GetIDListForVolumeName(const unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  HRESULT result; // eax
  WCHAR pszRoot[2]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  *(_DWORD *)pszRoot = 0;
  result = CCDBurn::_GetDriveIndexForVolumeName(a1, (int *)pszRoot);
  if ( result >= 0 )
  {
    PathBuildRootW(pszRoot, *(int *)pszRoot);
    if ( pszRoot[0] )
      return SHILCreateFromPath(pszRoot, a2, 0LL);
    else
      return -2147467259;
  }
  return result;
}
