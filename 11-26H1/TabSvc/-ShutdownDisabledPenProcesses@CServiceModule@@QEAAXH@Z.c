/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x18000FEE0
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180024A74 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180014BB0 (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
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
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  CServiceModule::_RemovePenProcessesWorker(this, 1u, 1u, 0xFFFFFFFF);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      57LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)v5[3].Data4;
  if ( v6 )
    PrivateTraceEvent(v4, 0x61Bu, v6, 2u);
}
