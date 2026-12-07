/*
 * XREFs of ?AbortApplyWindowAction@DesktopRecalc@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?AbortApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 */

void __fastcall DesktopRecalc::AbortApplyWindowAction(DesktopRecalc *this, struct tagWND *a2)
{
  CRecalcProp *RecalcProperty; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2);
  CRecalcProp::AbortApplyWindowAction(RecalcProperty, this);
}
