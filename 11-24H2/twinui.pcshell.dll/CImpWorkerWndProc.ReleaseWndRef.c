/*
 * XREFs of ?ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NXZ
 */

void __fastcall CImpWorkerWndProc::ReleaseWndRef(HANDLE *this)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 16)
    && (*((_DWORD *)this + 5))-- == 1 )
  {
    SetEvent(this[3]);
  }
}
