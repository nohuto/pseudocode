/*
 * XREFs of ?GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::GetProperty(
        __int64 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 *v7; // rcx
  signed int v8; // eax
  const unsigned __int16 *v9; // rax
  int String; // ebx
  const unsigned __int16 *v12; // r8
  signed int v13; // eax
  const unsigned __int16 *v14; // rax
  signed int v15; // eax
  const unsigned __int16 *v16; // rax
  volatile signed __int32 *v17; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-18h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int32 *v21; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v22; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180394F60, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180394F48, v6) )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(this + 33, &v22);
      if ( v22 )
      {
        v17 = 0LL;
        v18 = 0;
        v19 = 0LL;
        v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v22 + 48LL))(
                v22,
                &v17);
        winrt::check_hresult((signed int *)&v21, v13, &v18);
        v21 = v17;
        v14 = winrt::hstring::c_str((winrt::hstring *)&v21);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4341LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)String);
LABEL_9:
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v22);
          return (unsigned int)String;
        }
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180394E90, v12) )
      {
        return 0LL;
      }
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(this + 33, &v22);
      if ( v22 )
      {
        v17 = 0LL;
        v18 = 0;
        v19 = 0LL;
        v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v22 + 80LL))(
                v22,
                &v17);
        winrt::check_hresult((signed int *)&v21, v15, &v18);
        v21 = v17;
        v16 = winrt::hstring::c_str((winrt::hstring *)&v21);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a3);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4348LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)String);
          goto LABEL_9;
        }
      }
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v22);
    return 0LL;
  }
  v22 = 0LL;
  v7 = this[33];
  v18 = 0;
  v19 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(*v7 + 56))(v7, &v22);
  winrt::check_hresult((signed int *)&v21, v8, &v18);
  v21 = v22;
  v9 = winrt::hstring::c_str((winrt::hstring *)&v21);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4335LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  return 0LL;
}
