/*
 * XREFs of _lambda_8b5f1623488306f7e465df1f94f78972_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8b5f1623488306f7e465df1f94f78972___::Run
 * Callees:
 *     ??0?$heap_implements@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@QEAA@_N0@Z
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$EventHandler@URemoteSystemStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@AEBURemoteSystemStateChangedEventArgs@Shell@Internal@23@@Z
 *     ?get@?$weak_ref@USharedDesktopBackgroundVisualHost@@@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_8b5f1623488306f7e465df1f94f78972_::operator()(__int64 a1)
{
  IUnknownVtbl *lpVtbl; // rbx
  void *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONG (__cdecl **p_Release)(IUnknown *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  struct IUnknown v11; // [rsp+40h] [rbp+18h] BYREF

  winrt::weak_ref<SharedDesktopBackgroundVisualHost>::get((__int64 *)(a1 + 16), &v11);
  try
  {
    lpVtbl = v11.lpVtbl;
    if ( v11.lpVtbl )
    {
      v3 = operator new(32LL);
      LOBYTE(v4) = *(_BYTE *)(a1 + 8);
      v5 = winrt::impl::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>(
             (__int64)v3,
             v4);
      v10 = (v5 + 16) & -(__int64)(v5 != 0);
      p_Release = &lpVtbl->Release;
      winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>::operator()(
        (__int64 **)a1,
        (__int64 *)&p_Release,
        &v10);
      p_Release = 0LL;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&p_Release);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    }
    winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>(&v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x120,
                           (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
                           v6);
  }
  return result;
}
