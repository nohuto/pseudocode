/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x1800108D0
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025DC8 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180029DD4 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x1800163DC (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::ShutdownDisabledPenProcesses(CServiceModule *this)
{
  struct _GUID *v2; // rcx
  unsigned __int64 v3; // r8
  const struct _GUID *v4; // rcx
  struct _GUID *v5; // rax
  unsigned __int64 v6; // r8

  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v3 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 0x61Bu, v3, 1u);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      56LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  CServiceModule::_RemovePenProcessesWorker(this, 1u, 1u, 0xFFFFFFFF);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      57LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)v5[3].Data4;
  if ( v6 )
    PrivateTraceEvent(v4, 0x61Bu, v6, 2u);
}
