/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall GetShouldNavPaneShowLibrariesFromRegistry(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
              L"System.IsPinnedToNameSpaceTree",
              a4,
              &v6) >= 0 )
  {
    return v6 != 0;
  }
  return v4;
}
