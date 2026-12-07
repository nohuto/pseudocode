/*
 * XREFs of ??1CImpWorkerWndProc@@MEAA@XZ
 * Callers:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ
 *     ??1CLockScreenCallBroker@@UEAA@XZ
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ
 *     ??_GCImpWorkerWndProc@@MEAAPEAXI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NXZ
 */

void __fastcall CImpWorkerWndProc::~CImpWorkerWndProc(CImpWorkerWndProc *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CImpWorkerWndProc::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 16) )
  {
    v2 = (void *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      CloseHandle(v2);
      *((_QWORD *)this + 4) = 0LL;
    }
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
