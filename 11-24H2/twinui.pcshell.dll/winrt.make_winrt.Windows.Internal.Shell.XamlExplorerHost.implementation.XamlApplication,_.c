/*
 * XREFs of ??$make@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___
 *     std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___
 * Callees:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>(
        _QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(88LL);
  memset_0(v4, 0, 0x58uLL);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::XamlApplication(
    (winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *)v4,
    v2);
  *v4 = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vftable';
  *a1 = v4 + 3;
  return a1;
}
