/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803B49C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<DisplayModeButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<DisplayModeButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CheckButton **a4)
{
  return DirectUI::CreateAndInit<DisplayModeButton>(a2, a3, a4);
}
