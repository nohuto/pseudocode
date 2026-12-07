/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(__int64 a1, __int64 *a2, unsigned int a3)
{
  wil::details *v6; // rcx
  unsigned int v7; // r8d
  void *v8; // rcx
  unsigned __int8 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-8h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+38h] BYREF

  CSwitcherNotificationService::s_AddSwitcherFlag(a2, a3);
  v7 = *(_DWORD *)Feature_VoiceAssistantPositioner__descriptor;
  if ( (*(_DWORD *)Feature_VoiceAssistantPositioner__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetCachedFeatureEnabledState(
            v6,
            &v11);
  }
  LODWORD(ppvOut) = 0;
  WORD2(ppvOut) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D1FD0,
    0x1389317u,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&ppvOut,
    1u,
    3,
    v10);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  }
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
