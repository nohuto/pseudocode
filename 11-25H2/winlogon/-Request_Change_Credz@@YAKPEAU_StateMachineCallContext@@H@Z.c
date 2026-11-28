/*
 * XREFs of ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140072ACC
 * Callers:
 *     ?WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073280 (-WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073340 (-WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073400 (-WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140018D0C (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     WluiRequestCredentials @ 0x140018DE8 (WluiRequestCredentials.c)
 *     WluiReleaseContext @ 0x140018FE8 (WluiReleaseContext.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001A0D8 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001A0E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14001A2B0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1400737F4 (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPE.c)
 */

__int64 __fastcall Request_Change_Credz(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rsi
  BOOL v4; // r14d
  BOOL v5; // edi
  BOOL IsBoundToConsole; // eax
  unsigned int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  void *v13; // [rsp+40h] [rbp-98h] BYREF
  void *v14; // [rsp+48h] [rbp-90h] BYREF
  __int128 v15; // [rsp+50h] [rbp-88h] BYREF
  void *v16; // [rsp+60h] [rbp-78h]
  __int128 v17; // [rsp+70h] [rbp-68h] BYREF
  __int64 v18; // [rsp+80h] [rbp-58h]
  _TP_TIMER *v19[2]; // [rsp+90h] [rbp-48h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-38h]
  unsigned int v21; // [rsp+E0h] [rbp+8h] BYREF
  BOOL v22; // [rsp+F0h] [rbp+18h] BYREF
  int v23; // [rsp+F8h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
  v15 = 0LL;
  v16 = 0LL;
  v5 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3) != 0;
  v22 = v5;
  v20 = 0LL;
  if ( a2 || (IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16)), v7 = 30000, IsBoundToConsole) )
    v7 = 120000;
  v17 = 0LL;
  v18 = v20;
  ToSetTimeout(v7, (__int64)&v17);
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( v13 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v13);
  v13 = 0LL;
  if ( v14 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v14);
  v14 = 0LL;
  v9 = WluiRequestCredentials(2, v5, v8, 0LL, (__int64)&v15, 0LL, &v14, &v13);
  v21 = v9;
  RecordBlackboxInfo(L"WluiRequestCredentials", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  v23 = 2;
  WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
    &v23,
    &v22,
    (int *)&v21);
  if ( v14 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( v13 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  ToResetTimeout();
  if ( !v9 && DWORD2(v15) )
  {
    v9 = CGlobalStore::SetCredentials(*(HANDLE **)v3, (struct _CRED_PROV_CREDENTIAL *)&v15);
    v21 = v9;
    memset(v16, 0, DWORD2(v15));
    MemoryFree(v16);
  }
  if ( v9 )
  {
    if ( v9 == 995 )
      goto LABEL_27;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids, v9);
    }
    v10 = WlStateMachineSetSignal(0x26u, 0LL);
    v4 = a2 != 0;
  }
  else
  {
    v11 = 37;
    if ( !DWORD2(v15) )
      v11 = 46;
    v10 = WlStateMachineSetSignal(v11, 0LL);
  }
  v9 = v10;
LABEL_27:
  if ( v4 )
  {
    RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v19, 0);
      WluiReleaseContext();
      CallWithHangTimeout::~CallWithHangTimeout(v19);
    }
    else
    {
      WluiReleaseContext();
    }
    RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  return v9;
}
