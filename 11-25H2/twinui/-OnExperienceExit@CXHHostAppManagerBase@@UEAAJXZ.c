/*
 * XREFs of ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18039B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z @ 0x18020F26C (-GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039A814 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18039BCE8 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@QEAA_NXZ @ 0x18039C97C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18039D334 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     wcscmp_0 @ 0x1803B5AC0 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceExit(CXHHostAppManagerBase *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // r9d
  int v5; // eax
  __int64 v6; // rdx
  HostAppEnvironment *Instance; // rax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v12; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::GetImpl'::`2'::impl) )
  {
    v12 = 0;
    if ( (int)GetDefaultUserSessionNextAppLaunch(&v12, v2, v3, v4) >= 0 && v12 )
    {
      if ( wcscmp_0(L"Windows.Internal.ShellExperience.OobeContinuation", *((const wchar_t **)this + 9)) )
        goto LABEL_13;
      v5 = SetFullscreenCXHRunning(0);
      if ( v5 < 0 )
      {
        v6 = 641LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    else
    {
      v5 = SetFullscreenCXHRunning(0);
      if ( v5 < 0 )
      {
        v6 = 647LL;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v5 = SetFullscreenCXHRunning(0);
    if ( v5 < 0 )
    {
      v6 = 653LL;
      goto LABEL_11;
    }
  }
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, *((_BYTE *)this + 64));
LABEL_13:
  v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 6) + 56LL))((char *)this - 48);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x291,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
