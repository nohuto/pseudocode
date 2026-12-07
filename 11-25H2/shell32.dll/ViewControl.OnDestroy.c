/*
 * XREFs of ?OnDestroy@ViewControl@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z
 */

void __fastcall ViewControl::OnDestroy(ViewControl *this)
{
  CViewSlider **v2; // rcx

  v2 = (CViewSlider **)((char *)this + 280);
  if ( *v2 )
  {
    *((_QWORD *)*v2 + 33) = 0LL;
    SafeRelease<CViewSlider>(v2);
  }
  DirectUI::Element::OnDestroy((__int64)this);
}
