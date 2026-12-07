/*
 * XREFs of ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 * Callers:
 *     ?CalculateOutsideMargins@CTopLevelWindow@@SAXPEAVCWindowData@@IPEAU_MARGINS@@@Z
 *     ?DoHitTest@CTopLevelWindow@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?GetNonClientAreaMargins@CWindowData@@QEBAXPEAU_MARGINS@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

int __fastcall CWindowData::GetMetricsForCaptionBar(CWindowData *this, int a2)
{
  return GetSystemMetricsForDpi(a2, *((_DWORD *)this + 87));
}
