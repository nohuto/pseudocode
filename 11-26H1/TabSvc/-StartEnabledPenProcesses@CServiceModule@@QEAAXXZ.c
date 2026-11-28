/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180025754
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180014BB0 (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::StartEnabledPenProcesses(CServiceModule *this)
{
  struct _GUID *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  const struct _GUID *v5; // rcx
  struct _GUID *v6; // rax
  __int64 v7; // r8

  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v3 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 1562, v3, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      43LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (__int64)&unk_180041944);
  (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 48LL))(this);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      44LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_QWORD *)v6[3].Data4;
  if ( v7 )
    PrivateTraceEvent(v5, 1562, v7, 2);
}
