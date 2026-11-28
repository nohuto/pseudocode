/*
 * XREFs of ?CreateInstance@?$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V?$StandardCreator@VShellItemLinkFitter@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180231610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<ShellItemLinkFitter,DirectUI::Element,DirectUI::StandardCreator<ShellItemLinkFitter>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<ShellItemLinkFitter,int>(a1, a2, a3, a4);
}
