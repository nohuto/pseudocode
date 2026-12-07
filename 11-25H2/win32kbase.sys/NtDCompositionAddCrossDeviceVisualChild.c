/*
 * XREFs of NtDCompositionAddCrossDeviceVisualChild
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@SAJIIIIHII@Z
 */

__int64 __fastcall NtDCompositionAddCrossDeviceVisualChild(
        unsigned int a1,
        int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  return DirectComposition::CApplicationChannel::AddCrossChannelVisualChild(a1, a2, a3, a4, a5, a6, a7);
}
