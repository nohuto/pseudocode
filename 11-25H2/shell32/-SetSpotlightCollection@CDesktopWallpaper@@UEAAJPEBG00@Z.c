/*
 * XREFs of ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18050E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E0B28 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E0FBC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801FEED4 (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802031F0 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021E768 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z @ 0x180508380 (--$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z.c)
 *     ??$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z @ 0x180508474 (--$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180509EA4 (--1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ @ 0x18050F3F8 (-SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18050F4F4 (-StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180511780 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ @ 0x180512A48 (-complete@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basi.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180513F68 (-start@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@t.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v8; // si
  volatile __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // r15d
  wil::details::in1diag3 *v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rax
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  DWORD v19; // [rsp+20h] [rbp-5F8h] BYREF
  WCHAR *v20; // [rsp+28h] [rbp-5F0h] BYREF
  __int64 v21[2]; // [rsp+30h] [rbp-5E8h] BYREF
  char v22; // [rsp+40h] [rbp-5D8h]
  _BYTE v23[16]; // [rsp+48h] [rbp-5D0h] BYREF
  volatile signed __int32 *v24; // [rsp+58h] [rbp-5C0h] BYREF
  __int64 v25[42]; // [rsp+60h] [rbp-5B8h] BYREF
  WCHAR v26[264]; // [rsp+1B0h] [rbp-468h] BYREF
  WCHAR pszBuf[264]; // [rsp+3C0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  v24 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::start(
    &v24,
    v23);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"SettingSpotlightCollectionActivity");
  v25[0] = (__int64)&DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v25,
    a4);
  if ( !*((_BYTE *)this + 791) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v8 = 1;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 206, 1, 0) )
    {
      DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v25);
      wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v24);
      return 2147483658LL;
    }
    v10 = (volatile __int32 *)((char *)this - 32);
    v21[1] = (__int64)v10;
    v22 = 1;
    v11 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)v10, a2, a3, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = retaddr;
      if ( v11 != -2147024894 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBB2,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v11);
      if ( IsDesktopSpotlightEnabled((__int64)v13) )
      {
        if ( v12 == -2147024894 )
        {
          if ( !a2 || !IsDesktopSpotlightImage(a2) || !PathUnExpandEnvStringsW(a2, pszBuf, 0x104u) )
            v8 = 0;
          if ( a3 && IsDesktopSpotlightImage(a3) && PathUnExpandEnvStringsW(a3, v26, 0x104u) )
            v14 = v26;
          else
            v14 = (WCHAR *)&pszStart;
          v20 = v14;
          v15 = pszBuf;
          if ( !v8 )
            v15 = (WCHAR *)&pszStart;
          v21[0] = (__int64)v15;
          DesktopWallpaperTelemetry::SpotlightWallpaperImagesNotFound<unsigned short const *,unsigned short const *>(
            v21,
            (__int64 *)&v20);
        }
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v25,
          0);
        tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(&v24);
        _InterlockedExchange(v10 + 214, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v25);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v24);
        return v12;
      }
      v16 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)v10, 0LL, 0LL, L"1");
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBCB,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v16);
        _InterlockedExchange(v10 + 214, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v25);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v24);
        return v17;
      }
      DesktopWallpaperTelemetry::SpotlightDefaultWallpaper();
    }
    _InterlockedExchange(v10 + 214, 0);
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v25,
      0);
    tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(&v24);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v25);
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v24);
    return 0LL;
  }
  v18 = _DisableSpotlightIfNotSpotlightWallpaper(a2, 1);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB9A,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v18);
  v19 = SHRestricted(REST_NOCHANGINGWALLPAPER);
  DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 791, &v19);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v25,
    0);
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(&v24);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v25);
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v24);
  return 2147942405LL;
}
