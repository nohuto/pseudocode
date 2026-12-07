/*
 * XREFs of ??$make@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$create_and_initialize@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@$$V@impl@winrt@@YAPEAUSearchAppHost@implementation@Shell@UI@WindowsUdk@1@XZ
 */

unsigned __int64 *__fastcall winrt::make<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,>(
        unsigned __int64 *a1)
{
  _QWORD *v2; // rax

  v2 = winrt::impl::create_and_initialize<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,>();
  *a1 = (unsigned __int64)(v2 + 2) & -(__int64)(v2 != 0LL);
  return a1;
}
