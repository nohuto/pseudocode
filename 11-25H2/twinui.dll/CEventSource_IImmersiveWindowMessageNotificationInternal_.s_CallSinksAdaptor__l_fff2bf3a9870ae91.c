/*
 * XREFs of CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z
 *     ?Find@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z
 *     ?UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
        _QWORD *a1,
        unsigned int *a2)
{
  _QWORD *v2; // rbx
  unsigned __int16 *v3; // rdi
  HWND v4; // rsi
  __int64 v5; // rdx
  int (*v6)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned __int16 *v9; // r9
  HWND v10; // r8
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = a1;
  v3 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
  v4 = (HWND)*((_QWORD *)a2 + 1);
  v5 = *a2;
  v6 = *(int (**)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64))(*a1 + 24LL);
  if ( v6 != CMessageNotificationHolder::OnMessage )
  {
    v9 = v3;
    v10 = v4;
LABEL_15:
    ((void (__fastcall *)(_QWORD *, __int64, HWND, unsigned __int16 *))v6)(a1, v5, v10, v9);
    return;
  }
  v11 = v5;
  v13 = 0LL;
  if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::Find(
              a1 + 2,
              &v11,
              &v13,
              0LL) < 0 )
  {
    return;
  }
  v8 = v2[6];
  v6 = *(int (**)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v8 + 24LL);
  if ( v6 != CImmersiveShellHookService::OnMessage )
  {
    v5 = v11;
    v9 = v3;
    v10 = v4;
    if ( (char *)v6 == (char *)CImmersiveHotkeyNotification::OnMessage )
    {
      CImmersiveHotkeyNotification::OnMessage((RTL_SRWLOCK *)v8, v11, (int)v4, (__int64)v3);
      return;
    }
    a1 = (_QWORD *)v8;
    if ( (char *)v6 == (char *)CImmersiveSessionIdleDetector::OnMessage )
    {
      CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)v8, v11, (__int64)v4, (__int64)v3);
      return;
    }
    goto LABEL_15;
  }
  v12 = (unsigned __int64)v4;
  if ( v11 == *(_DWORD *)(v8 + 96) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
      3u,
      v7);
    v14 = v3;
    ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(&v12, (__int64 *)&v14);
    CImmersiveShellHookService::CallEventSinks((CImmersiveShellHookService *)(v8 - 112), v12, (HWND)v3);
  }
  else if ( v11 == *(_DWORD *)(v8 + 112) )
  {
    CImmersiveShellHookService::UpdateAppID((CImmersiveShellHookService *)(v8 - 112), v4, v3);
  }
  else if ( v11 == *(_DWORD *)(v8 + 120) )
  {
    (*(void (__fastcall **)(_QWORD, HWND, unsigned __int16 *))(**(_QWORD **)(v8 + 128) + 64LL))(
      *(_QWORD *)(v8 + 128),
      v4,
      v3);
  }
}
