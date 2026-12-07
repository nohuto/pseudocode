/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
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
  {
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      0x2Bu,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      byte_180043ECA);
  }
  (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 48LL))(this);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x2Cu,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_QWORD *)v6[3].Data4;
  if ( v7 )
  {
    PrivateTraceEvent(v5, 1562, v7, 2);
  }
}
