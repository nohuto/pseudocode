/*
 * XREFs of CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000F9B0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18000F870 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z @ 0x18000F98C (-UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z.c)
 *     ?Find@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z @ 0x18000FC20 (-Find@-$CTSimpleFixedArray@IV-$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z.c)
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18000FDA0 (--$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEA.c)
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x180010430 (-CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
        CImmersiveSessionIdleDetector *a1,
        unsigned int *a2)
{
  CImmersiveSessionIdleDetector *v2; // rbx
  unsigned __int16 *v3; // rdi
  HWND v4; // rsi
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(CImmersiveSessionIdleDetector *, int, __int64, __int64); // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int16 *v9; // r9
  HWND v10; // r8
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = a1;
  v3 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
  v4 = (HWND)*((_QWORD *)a2 + 1);
  v5 = *a2;
  v6 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, int, __int64, __int64))(*(_QWORD *)a1 + 24LL);
  if ( (char *)v6 != (char *)CMessageNotificationHolder::OnMessage )
  {
    v9 = v3;
    v10 = v4;
LABEL_15:
    v6(a1, v5, (__int64)v10, (__int64)v9);
    return;
  }
  v11 = v5;
  v13 = 0LL;
  if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::Find(
              (char *)a1 + 16,
              &v11,
              &v13,
              0LL) < 0 )
    return;
  v8 = *((_QWORD *)v2 + 6);
  v6 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, int, __int64, __int64))(*(_QWORD *)v8 + 24LL);
  if ( (char *)v6 != (char *)CImmersiveShellHookService::OnMessage )
  {
    v5 = v11;
    v9 = v3;
    v10 = v4;
    if ( (char *)v6 == (char *)CImmersiveHotkeyNotification::OnMessage )
    {
      CImmersiveHotkeyNotification::OnMessage(
        (CImmersiveHotkeyNotification *)v8,
        v11,
        (unsigned __int64)v4,
        (__int64)v3);
      return;
    }
    a1 = (CImmersiveSessionIdleDetector *)v8;
    if ( v6 == CImmersiveSessionIdleDetector::OnMessage )
    {
      CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)v8, v11, (__int64)v4, (__int64)v3);
      return;
    }
    goto LABEL_15;
  }
  v12 = (unsigned __int64)v4;
  if ( v11 == *(_DWORD *)(v8 + 96) )
  {
    LOBYTE(v7) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
      &`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
      v7);
    v14 = v3;
    ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(&v12, &v14);
    CImmersiveShellHookService::CallEventSinks((CImmersiveShellHookService *)(v8 - 112), v12, (__int64)v3);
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
