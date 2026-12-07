/*
 * XREFs of ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?OnViewCreated@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAJPEAPEAUIApplicationFrameWrapper@@@Z
 *     ?ShowInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?SetAllowPointerActivation@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 *     ?SetBounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBURect@Foundation@56@@Z
 *     ?SetIsResizingEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 *     ?SetIsTitleBarEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 *     ?SetMaximumSize@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBUSize@Foundation@56@@Z
 *     ?SetMinimumSize@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBUSize@Foundation@56@@Z
 *     ?SetWindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBI@Z
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 */

void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::ApplyPendingValues(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v3; // rax
  __int64 v4; // rdx
  _BYTE *v5; // rax
  __int64 v6; // rdx
  float *v7; // rax
  __int64 v8; // rdx
  float *v9; // rax
  __int64 v10; // rdx
  _BYTE *v11; // rax
  __int64 v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // rdx

  if ( *(_BYTE *)(a1 + 155) )
  {
    v3 = (_BYTE *)std::optional<bool>::value(a1 + 154);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetIsResizingEnabled(a1, v4, v3);
  }
  if ( *(_BYTE *)(a1 + 157) )
  {
    v5 = (_BYTE *)std::optional<bool>::value(a1 + 156);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetIsTitleBarEnabled(a1, v6, v5);
  }
  if ( *(_BYTE *)(a1 + 136) )
  {
    v7 = (float *)std::optional<winrt::hstring>::value(a1 + 128);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetMinimumSize(a1, v8, v7);
  }
  if ( *(_BYTE *)(a1 + 148) )
  {
    v9 = (float *)std::optional<winrt::hstring>::value(a1 + 140);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetMaximumSize(a1, v10, v9);
  }
  if ( *(_BYTE *)(a1 + 124) )
  {
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetBounds(
      a1,
      a2,
      (float *)(a1 + 108));
  }
  if ( *(_BYTE *)(a1 + 153) )
  {
    v11 = (_BYTE *)std::optional<bool>::value(a1 + 152);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetAllowPointerActivation(
      a1,
      v12,
      v11);
  }
  if ( *(_BYTE *)(a1 + 164) )
  {
    v13 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(a1 + 160);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetWindowBand(a1, v14, v13);
  }
}
