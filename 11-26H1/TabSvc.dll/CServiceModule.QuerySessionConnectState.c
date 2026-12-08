/*
 * XREFs of ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     WPP_SF_sd
 */

__int64 __fastcall CServiceModule::QuerySessionConnectState(CServiceModule *this, DWORD a2)
{
  PVOID v2; // rcx
  unsigned int v3; // ebx
  char *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v7; // [rsp+50h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp+20h] BYREF

  pMemory = 0LL;
  LODWORD(v7) = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, (LPWSTR *)&pMemory, (DWORD *)&v7) )
  {
    v2 = pMemory;
    if ( (_DWORD)v7 != 4 || !pMemory )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        LODWORD(v5) = (_DWORD)v7;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0x75u,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::QuerySessionConnectState",
          v5);
        v2 = pMemory;
      }
      WTSFreeMemory(v2);
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x991,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        "unexpected return from WTSQuerySessionInformation",
        v5);
    }
    v3 = *(_DWORD *)pMemory;
    WTSFreeMemory(pMemory);
    return v3;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      LODWORD(v5) = GetLastError();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x76u,
        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::QuerySessionConnectState",
        v5);
    }
    return 0xFFFFFFFFLL;
  }
}
