/*
 * XREFs of ?SnapPending@SnapAssistState@@QEAAXPEAUHWND__@@AEBURect@Foundation@Windows@winrt@@@Z
 * Callers:
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TagWindowForSnapAnimation@?$consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_KAEBURect@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall SnapAssistState::SnapPending(
        SnapAssistState *this,
        HWND a2,
        const struct winrt::Windows::Foundation::Rect *a3,
        __int64 a4)
{
  HWND PropW; // rax
  HWND v8; // rbx
  HWND v9; // r8
  struct IUnknown *v10; // rax
  _QWORD *v11; // rbx
  char v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( *((float *)a3 + 2) <= 0.0 || *((float *)a3 + 3) <= 0.0 )
  {
    v11 = (_QWORD *)((char *)this + 208);
    if ( (char *)this + 208 != &v12 )
    {
      if ( *v11 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 26);
      }
      *v11 = 0LL;
    }
  }
  else
  {
    PropW = (HWND)GetPropW(a2, (LPCWSTR)0xA920);
    v8 = PropW;
    if ( !PropW )
    {
      v9 = a2;
      goto LABEL_7;
    }
    if ( !IsWindowArranged(PropW) )
    {
      v9 = v8;
LABEL_7:
      v10 = (struct IUnknown *)winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::TagWindowForSnapAnimation(
                                 (__int64 *)this + 24,
                                 &v13,
                                 (__int64)v9,
                                 (__int128 *)a3);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 26, v10);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    }
  }
  *((_BYTE *)this + 176) = 1;
}
