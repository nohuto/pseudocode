/*
 * XREFs of ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z
 *     ??$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v8; // si
  char *v10; // rbx
  int v11; // eax
  unsigned int v12; // r15d
  wil::details::in1diag3 *v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // esi
  int v19; // eax
  DWORD v20; // [rsp+20h] [rbp-5F8h] BYREF
  WCHAR *v21; // [rsp+28h] [rbp-5F0h] BYREF
  __int64 v22[2]; // [rsp+30h] [rbp-5E8h] BYREF
  char v23; // [rsp+40h] [rbp-5D8h]
  __int128 v24; // [rsp+48h] [rbp-5D0h] BYREF
  volatile signed __int32 *v25; // [rsp+58h] [rbp-5C0h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+60h] [rbp-5B8h] BYREF
  WCHAR v27[264]; // [rsp+1B0h] [rbp-468h] BYREF
  WCHAR pszBuf[264]; // [rsp+3C0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  v25 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::start(
    (__int64 *)&v25,
    &v24);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"SettingSpotlightCollectionActivity");
  v26[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v26,
    a4);
  if ( !*((_BYTE *)this + 791) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v8 = 1;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 206, 1, 0) )
    {
      DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v26);
      wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v25);
      return 2147483658LL;
    }
    v10 = (char *)this - 32;
    v22[1] = (__int64)v10;
    v23 = 1;
    v11 = CDesktopWallpaper::_SetSpotlightContent((CFileSource ***)v10, a2, a3, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = retaddr;
      if ( v11 != -2147024894 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2994LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v11);
      }
      if ( IsDesktopSpotlightEnabled((__int64)v13) )
      {
        if ( v12 == -2147024894 )
        {
          if ( !a2 || !IsDesktopSpotlightImage(a2) || !PathUnExpandEnvStringsW(a2, pszBuf, 0x104u) )
          {
            v8 = 0;
          }
          if ( a3 && IsDesktopSpotlightImage(a3) && PathUnExpandEnvStringsW(a3, v27, 0x104u) )
          {
            v14 = v27;
          }
          else
          {
            v14 = (WCHAR *)&pszStart;
          }
          v21 = v14;
          v15 = pszBuf;
          if ( !v8 )
          {
            v15 = (WCHAR *)&pszStart;
          }
          v22[0] = (__int64)v15;
          DesktopWallpaperTelemetry::SpotlightWallpaperImagesNotFound<unsigned short const *,unsigned short const *>(
            v22,
            (__int64 *)&v21);
        }
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v26,
          0);
        tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v25);
        _InterlockedExchange((volatile __int32 *)v10 + 214, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v26);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v25);
        return v12;
      }
      v16 = CDesktopWallpaper::_SetSpotlightContent((CFileSource ***)v10, 0LL, 0LL, L"1");
      v18 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3019LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v16);
        _InterlockedExchange((volatile __int32 *)v10 + 214, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v26);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v25);
        return v18;
      }
      DesktopWallpaperTelemetry::SpotlightDefaultWallpaper(v17);
    }
    _InterlockedExchange((volatile __int32 *)v10 + 214, 0);
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v26,
      0);
    tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v25);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v26);
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v25);
    return 0LL;
  }
  v19 = _DisableSpotlightIfNotSpotlightWallpaper(a2, 1);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2970LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v19);
  }
  v20 = SHRestricted(REST_NOCHANGINGWALLPAPER);
  DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 791, &v20);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v26,
    0);
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v25);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v26);
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v25);
  return 2147942405LL;
}
