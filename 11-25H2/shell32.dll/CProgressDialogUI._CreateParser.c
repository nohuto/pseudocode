/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AEAAJXZ
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 */

__int64 __fastcall CProgressDialogUI::_CreateParser(CProgressDialogUI *this)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  HWND Parent; // rax

  v1 = (__int64 *)((char *)this + 296);
  result = DirectUI::DUIXmlParser::Create(
             (__int64)this + 296,
             0LL,
             0LL,
             (__int64)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
             0LL);
  if ( (int)result >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*v1, *((_QWORD *)this + 25));
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (CProgressDialogUI *)((char *)this + 616),
      *((HWND *)this + 25));
    Parent = GetParent(*((HWND *)this + 25));
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (CProgressDialogUI *)((char *)this + 616),
      Parent);
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 42LL, (__int64)g_hinst, &_ImageBase);
  }
  return result;
}
