/*
 * XREFs of ?Stop@CDirectTouchVisual@@UEAAXXZ
 * Callers:
 *     ??1CDirectTouchVisual@@MEAA@XZ
 *     ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 */

void __fastcall CDirectTouchVisual::Stop(CDirectTouchVisual *this, __int64 a2, __int64 a3)
{
  CDirectTouchVisual::StopTimer(this, a2, a3);
  CVisual::SetOpacity(this, 0.0);
}
