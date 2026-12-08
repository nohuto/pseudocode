/*
 * XREFs of ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z
 *     WPP_SF_s
 *     WPP_SF_sd
 */

struct CPenSession *__fastcall CServiceModule::GetPenSession(CServiceModule *this, int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rbx
  unsigned int PenSession; // eax
  __int64 v6; // rdi

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x25u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::GetPenSession",
      a2);
    v4 = WPP_GLOBAL_Control;
  }
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession == -1 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 36) + 8LL * PenSession);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v4->Logger,
      0x26u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::GetPenSession");
  }
  return (struct CPenSession *)v6;
}
