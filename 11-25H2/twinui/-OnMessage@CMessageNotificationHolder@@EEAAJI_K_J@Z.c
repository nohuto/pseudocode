/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18000FC60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18000F870 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z @ 0x18000F98C (-UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z.c)
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18000FDA0 (--$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEA.c)
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x180010430 (-CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 a2,
        HWND a3,
        unsigned __int16 *a4)
{
  unsigned __int64 i; // rax
  CImmersiveHotkeyNotification *v6; // rbx
  __int64 (__fastcall *v7)(CImmersiveSessionIdleDetector *, int, __int64, __int64); // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 3) )
      return 0LL;
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 4 * i) == (_DWORD)a2 )
      break;
  }
  v6 = (CImmersiveHotkeyNotification *)*((_QWORD *)this + 6);
  v7 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, int, __int64, __int64))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v7 == (char *)CImmersiveShellHookService::OnMessage )
  {
    v10 = (unsigned __int64)a3;
    if ( (_DWORD)a2 == *((_DWORD *)v6 + 24) )
    {
      LOBYTE(a2) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
        &`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
        a2);
      v9 = a4;
      ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(&v10, &v9);
      CImmersiveShellHookService::CallEventSinks((CImmersiveHotkeyNotification *)((char *)v6 - 112), v10, (__int64)a4);
      return 0LL;
    }
    if ( (_DWORD)a2 == *((_DWORD *)v6 + 28) )
    {
      CImmersiveShellHookService::UpdateAppID((CImmersiveHotkeyNotification *)((char *)v6 - 112), a3, a4);
      return 0LL;
    }
    else
    {
      if ( (_DWORD)a2 != *((_DWORD *)v6 + 30) )
        return 0LL;
      (*(void (__fastcall **)(_QWORD, HWND, unsigned __int16 *))(**((_QWORD **)v6 + 16) + 64LL))(
        *((_QWORD *)v6 + 16),
        a3,
        a4);
      return 0LL;
    }
  }
  else if ( (char *)v7 == (char *)CImmersiveHotkeyNotification::OnMessage )
  {
    CImmersiveHotkeyNotification::OnMessage(v6, a2, (unsigned __int64)a3, (__int64)a4);
    return 0LL;
  }
  else
  {
    if ( v7 != CImmersiveSessionIdleDetector::OnMessage )
    {
      v7(v6, a2, (__int64)a3, (__int64)a4);
      return 0LL;
    }
    CImmersiveSessionIdleDetector::OnMessage(v6, a2, (__int64)a3, (__int64)a4);
    return 0LL;
  }
}
