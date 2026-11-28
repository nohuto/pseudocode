/*
 * XREFs of ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18022A1A0
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801F886C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801F98C0 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x18022DA20 (-_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x18022DAD0 (-_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

int __fastcall SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
        SystemSettings::DataModel *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HANDLE CurrentProcess; // rax
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-438h] BYREF
  wchar_t Buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  *(_QWORD *)a2 = 0LL;
  dwSize[0] = 260;
  CurrentProcess = GetCurrentProcess();
  if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, dwSize)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = StringCchPrintfW(Buffer, 260LL, L"%sApp%s", ExeName, this);
    if ( result >= 0 )
      return _AllocString<CTCoAllocPolicy>(v7, v6, (__int64)Buffer);
  }
  return result;
}
