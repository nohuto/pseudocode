/*
 * XREFs of ?EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801E43EC
 * Callers:
 *     ?GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801E5610 (-GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801E5850 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AEF4C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::EnsureSettingsCache(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 result; // rax
  void **v2; // r9

  result = 0LL;
  if ( !*(_QWORD *)&stru_1803AB148.Data1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stru_1803AB148);
    return SystemSettings::DataModel::GetImmersiveShellComponentInterface(
             (SystemSettings::DataModel *)&unk_180327C30,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             &stru_1803AB148,
             v2);
  }
  return result;
}
