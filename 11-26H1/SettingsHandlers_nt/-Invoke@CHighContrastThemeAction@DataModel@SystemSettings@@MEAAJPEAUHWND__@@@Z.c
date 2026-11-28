/*
 * XREFs of ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180065E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x180064914 (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800660E8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180066560 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x18006667C (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::Invoke(const WCHAR **this, HWND a2)
{
  RTL_SRWLOCK *v3; // rcx
  int HCThemeById; // eax
  SystemSettings::DataModel::CHighContrastHelper *v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  int v11; // [rsp+30h] [rbp+8h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v12; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v13; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v3, this[27], &v12);
  v6 = HCThemeById;
  if ( HCThemeById < 0 )
  {
    if ( HCThemeById == -2147024809 )
    {
      SystemSettings::DataModel::CHighContrastHelper::ResetAndReloadHCThemeList(v5);
      v6 = 0;
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 56);
    if ( v7 == 2 )
      v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&qword_1803A2F40, v12, 5LL);
    else
      v8 = SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(v12, v7 != 0);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v11 = 3;
      v13 = (unsigned int *)&v11;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&qword_1803A2F40,
        &v13,
        v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v6;
}
