/*
 * XREFs of ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z
 * Callers:
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z
 * Callees:
 *     ?_AddFileExtsForKey@CBurnAudioCDExtension@@AEAAXPEBG@Z
 *     __security_check_cookie
 */

void __fastcall CBurnAudioCDExtension::_AddFileExtsForCLSID(HDSA *this, const struct _GUID *a2)
{
  WCHAR pszMore[40]; // [rsp+20h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-228h] BYREF

  pszMore[0] = 0;
  SHStringFromGUIDW((__int64)a2, (__int64)pszMore, 39LL);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         pszMore) >= 0 )
  {
    CBurnAudioCDExtension::_AddFileExtsForKey(this, pszPathOut);
  }
}
