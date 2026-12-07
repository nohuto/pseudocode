/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z
 *     ?UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 a2,
        HWND a3,
        unsigned __int16 *a4)
{
  unsigned __int64 i; // rax
  RTL_SRWLOCK *v6; // rbx
  int (*v7)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 3) )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 4 * i) == (_DWORD)a2 )
    {
      break;
    }
  }
  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v7 = (int (*)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64))*((_QWORD *)v6->Ptr + 3);
  if ( v7 == CImmersiveShellHookService::OnMessage )
  {
    v10 = (unsigned __int64)a3;
    if ( (_DWORD)a2 == LODWORD(v6[12].Ptr) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
        3u,
        (__int64)a3);
      v9 = a4;
      ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(
        &v10,
        (__int64 *)&v9);
      CImmersiveShellHookService::CallEventSinks((CImmersiveShellHookService *)&v6[-14], v10, (HWND)a4);
      return 0LL;
    }
    if ( (_DWORD)a2 == LODWORD(v6[14].Ptr) )
    {
      CImmersiveShellHookService::UpdateAppID((CImmersiveShellHookService *)&v6[-14], a3, a4);
      return 0LL;
    }
    else
    {
      if ( (_DWORD)a2 != LODWORD(v6[15].Ptr) )
      {
        return 0LL;
      }
      (*(void (__fastcall **)(PVOID, HWND, unsigned __int16 *))(*(_QWORD *)v6[16].Ptr + 64LL))(v6[16].Ptr, a3, a4);
      return 0LL;
    }
  }
  else if ( (char *)v7 == (char *)CImmersiveHotkeyNotification::OnMessage )
  {
    CImmersiveHotkeyNotification::OnMessage(v6, a2, (int)a3, (__int64)a4);
    return 0LL;
  }
  else
  {
    if ( (char *)v7 != (char *)CImmersiveSessionIdleDetector::OnMessage )
    {
      ((void (__fastcall *)(RTL_SRWLOCK *, __int64, HWND, unsigned __int16 *))v7)(v6, a2, a3, a4);
      return 0LL;
    }
    CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)v6, a2, (__int64)a3, (__int64)a4);
    return 0LL;
  }
}
