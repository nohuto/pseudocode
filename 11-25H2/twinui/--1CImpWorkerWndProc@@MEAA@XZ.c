/*
 * XREFs of ??1CImpWorkerWndProc@@MEAA@XZ @ 0x18014CDBC
 * Callers:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18014CCA4 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ??_GCImpWorkerWndProc@@MEAAPEAXI@Z @ 0x18014CF30 (--_GCImpWorkerWndProc@@MEAAPEAXI@Z.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802619FC (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x180298930 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NXZ @ 0x18014EBAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NX.c)
 */

void __fastcall CImpWorkerWndProc::~CImpWorkerWndProc(CImpWorkerWndProc *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CImpWorkerWndProc::`vftable';
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl)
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
