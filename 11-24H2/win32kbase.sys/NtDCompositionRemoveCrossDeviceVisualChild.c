/*
 * XREFs of NtDCompositionRemoveCrossDeviceVisualChild
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveCrossChannelVisualChild@CApplicationChannel@DirectComposition@@SAJIIII@Z
 */

__int64 __fastcall NtDCompositionRemoveCrossDeviceVisualChild(unsigned int a1, int a2, unsigned int a3, int a4)
{
  return DirectComposition::CApplicationChannel::RemoveCrossChannelVisualChild(a1, a2, a3, a4);
}
