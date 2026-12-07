/*
 * XREFs of ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CheckButton **a4)
{
  return DirectUI::CreateAndInit<PauseButton>(a2, a3, a4);
}
