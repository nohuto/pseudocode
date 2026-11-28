/*
 * XREFs of ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180020EF0
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800229A0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180029DD4 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x1800111C0 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 */

struct CPenSession *__fastcall CServiceModule::GetPenSession(CServiceModule *this, int a2)
{
  struct _GUID *v4; // rbx
  unsigned int PenSession; // eax
  __int64 v6; // rdi

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      37,
      (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::GetPenSession",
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
  if ( v4 != (struct _GUID *)&WPP_GLOBAL_Control && (v4[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v4[1].Data1,
      38LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::GetPenSession");
  return (struct CPenSession *)v6;
}
