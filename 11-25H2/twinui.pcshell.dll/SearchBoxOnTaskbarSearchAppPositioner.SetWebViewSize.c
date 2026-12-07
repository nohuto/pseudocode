/*
 * XREFs of ?SetWebViewSize@SearchBoxOnTaskbarSearchAppPositioner@@UEAAXAEBUSize@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall __noreturn SearchBoxOnTaskbarSearchAppPositioner::SetWebViewSize(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        const struct winrt::Windows::Foundation::Size *a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    45LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchBoxOnTaskbarSearchAppPositioner.h",
    (const char *)0x80004001LL,
    v2);
}
