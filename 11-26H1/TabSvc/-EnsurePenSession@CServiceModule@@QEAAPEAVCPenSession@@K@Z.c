/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011718
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x18002890C (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338 (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CPenSession *__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, unsigned int a2)
{
  struct _GUID *v4; // r10
  __int64 i; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      39,
      (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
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
  if ( v4 != (struct _GUID *)&WPP_GLOBAL_Control && (v4[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v4[1].Data1,
      40LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  return (struct CPenSession *)v8;
}
