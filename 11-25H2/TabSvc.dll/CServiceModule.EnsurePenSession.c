/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_s
 *     WPP_SF_sd
 */

struct CPenSession *__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, unsigned int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // r10
  __int64 i; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x27u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
    v4 = WPP_GLOBAL_Control;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 75); i = (unsigned int)(i + 1) )
  {
    v6 = *((_QWORD *)this + 36);
    v7 = *(_QWORD *)(v6 + 8 * i);
    if ( v7 && *(_DWORD *)(v7 + 12) == a2 )
    {
      if ( (_DWORD)i != -1 )
      {
        v8 = *(_QWORD *)(v6 + 8 * i);
        goto LABEL_12;
      }
      break;
    }
  }
  v9 = (*(__int64 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 56LL))(this, a2);
  v4 = WPP_GLOBAL_Control;
  v8 = v9;
LABEL_12:
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v4->Logger,
      0x28u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  }
  return (struct CPenSession *)v8;
}
