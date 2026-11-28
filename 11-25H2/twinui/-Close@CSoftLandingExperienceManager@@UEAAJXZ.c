/*
 * XREFs of ?Close@CSoftLandingExperienceManager@@UEAAJXZ @ 0x180204990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x18020B250 (-UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ @ 0x18020B768 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRep_ea_18020B768.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::Close(CSoftLandingExperienceManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl) )
    CSoftLandingExperienceManager::UnregisterForegroundHook((CSoftLandingExperienceManager *)((char *)this - 64));
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, *((unsigned int *)this + 81));
    if ( v4 >= 0 )
      *((_DWORD *)this + 81) = 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B1,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
  }
  v5 = *((_QWORD *)this + 33);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v5, v2);
    *((_QWORD *)this + 33) = 0LL;
  }
  v6 = *((_QWORD *)this + 34);
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6, v2);
    *((_QWORD *)this + 34) = 0LL;
  }
  return 0LL;
}
