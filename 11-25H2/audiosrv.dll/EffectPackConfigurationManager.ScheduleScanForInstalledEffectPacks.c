/*
 * XREFs of ?ScheduleScanForInstalledEffectPacks@EffectPackConfigurationManager@@QEAAJXZ
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DeferEffectPackNotifications@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 */

__int64 __fastcall EffectPackConfigurationManager::ScheduleScanForInstalledEffectPacks(__int64 pv)
{
  unsigned int v2; // ebx
  int v4; // eax
  _TP_WORK *ThreadpoolWork; // rax
  const char *v6; // r9
  _TP_WORK *v7; // rcx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !g_pEndpointCharacteristicsCache )
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      172LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
      (const char *)0x8000FFFFLL,
      (unsigned __int64)"ScanForInstalledEffectPacks called before EndpointCharacteristicsCache created.",
      v8);
    return v2;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DeferEffectPackNotifications>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DeferEffectPackNotifications>::GetImpl'::`2'::impl) )
  {
    v4 = RegisterForMediaCallback(0x400000LL, pv);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        177LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
        (const char *)(unsigned int)v4);
      return v2;
    }
    *(_BYTE *)(pv + 56) = 1;
  }
  ThreadpoolWork = CreateThreadpoolWork(
                     lambda_c0f9d89d1dc1952fa9e092da8bc1b7ad_::_lambda_invoker_cdecl_,
                     (PVOID)pv,
                     0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (_TP_WORK **)(pv + 88),
    ThreadpoolWork);
  v7 = *(_TP_WORK **)(pv + 88);
  if ( !v7 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB9,
             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
             v6);
  }
  SubmitThreadpoolWork(v7);
  return 0LL;
}
