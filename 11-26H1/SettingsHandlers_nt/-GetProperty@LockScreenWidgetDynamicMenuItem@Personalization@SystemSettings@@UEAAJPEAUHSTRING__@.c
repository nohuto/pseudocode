/*
 * XREFs of ?GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18011DF34 (-FontIcon@-$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?Glyph@?$consume_WindowsUdk_UI_IFontIconInfo@UIFontIconInfo@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015E13C (-Glyph@-$consume_WindowsUdk_UI_IFontIconInfo@UIFontIconInfo@UI@WindowsUdk@winrt@@@impl@winrt@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::GetProperty(
        __int64 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 *v7; // rcx
  int v8; // eax
  const WCHAR *v9; // rax
  int String; // ebx
  const unsigned __int16 *v12; // r8
  int v13; // eax
  const WCHAR *v14; // rax
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v15; // rcx
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v16; // rcx
  winrt::hstring *v17; // rax
  const WCHAR *v18; // rax
  __int64 *v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h] BYREF
  __int128 v21; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 *v23; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316C30, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317078, v6) )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(this + 33, &v24);
      if ( v24 )
      {
        v19 = 0LL;
        v20 = 0;
        v21 = 0LL;
        v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 **))(*(_QWORD *)v24 + 48LL))(v24, &v19);
        winrt::check_hresult((int *)&v23, v13, (__int64)&v20);
        v23 = v19;
        v14 = winrt::hstring::c_str((winrt::hstring *)&v23);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEBF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)String);
          v15 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v24;
LABEL_9:
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v15);
          return (unsigned int)String;
        }
      }
      v16 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v24;
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317090, v12) )
        return 0LL;
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(this + 33, &v23);
      if ( v23 )
      {
        v17 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_IFontIconInfo<winrt::WindowsUdk::UI::IFontIconInfo>::Glyph(
                                  &v23,
                                  &v24);
        v18 = winrt::hstring::c_str(v17);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC6,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)String);
          v15 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v23;
          goto LABEL_9;
        }
      }
      v16 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v23;
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v16);
    return 0LL;
  }
  v24 = 0LL;
  v7 = this[33];
  v20 = 0;
  v21 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(*v7 + 56))(v7, &v24);
  winrt::check_hresult((int *)&v23, v8, (__int64)&v20);
  v23 = (__int64 *)v24;
  v9 = winrt::hstring::c_str((winrt::hstring *)&v23);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  return 0LL;
}
