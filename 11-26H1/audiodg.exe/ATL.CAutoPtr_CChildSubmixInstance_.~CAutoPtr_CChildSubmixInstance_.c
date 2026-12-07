/*
 * XREFs of ??1?$CAutoPtr@VCChildSubmixInstance@@@ATL@@QEAA@XZ
 * Callers:
 *     _CSubmixImpl::OnLeftSubmixConnected_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall ATL::CAutoPtr<CChildSubmixInstance>::~CAutoPtr<CChildSubmixInstance>(void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
