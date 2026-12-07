/*
 * XREFs of ?GetEdgeGestureOffsetForAnimatingView@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAA_KW4ShellView@4UI@WindowsUdk@7@@Z
 * Callers:
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callees:
 *     ?at@?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAAAEAUShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBW4ShellView@4567@@Z
 *     ?EdgeGestureOffset@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator3@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _lambda_2707938463de754926d7d6334e653630_::operator()
 */

__int64 __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::GetEdgeGestureOffsetForAnimatingView(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 (__fastcall ****v7)(_QWORD, void *, __int64 *); // rax
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  int v10; // [rsp+48h] [rbp+28h] BYREF

  v10 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v9 = a1;
  v6 = 0LL;
  if ( ((a2 - 2) & 0xFFFFFFFB) != 0 )
  {
    if ( a2 == 16 )
    {
      v10 = 2;
      if ( lambda_2707938463de754926d7d6334e653630_::operator()(&v9, (__int64)&v10) )
      {
        v10 = 2;
LABEL_10:
        v7 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                                                                     a1 + 152,
                                                                     (__int64)&v10);
        return winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::EdgeGestureOffset(v7);
      }
      v10 = 6;
      if ( lambda_2707938463de754926d7d6334e653630_::operator()(&v9, (__int64)&v10) )
      {
        v10 = 6;
        goto LABEL_10;
      }
    }
  }
  else if ( !lambda_2707938463de754926d7d6334e653630_::operator()(&v9, (__int64)&v10) )
  {
    v10 = 16;
    if ( !lambda_2707938463de754926d7d6334e653630_::operator()(&v9, (__int64)&v10) )
    {
      v10 = 16;
      goto LABEL_10;
    }
  }
  return v6;
}
