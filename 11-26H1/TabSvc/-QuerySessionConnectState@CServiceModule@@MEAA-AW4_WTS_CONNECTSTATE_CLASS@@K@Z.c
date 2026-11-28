/*
 * XREFs of ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z @ 0x180022330
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18001CAB8 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 */

__int64 __fastcall CServiceModule::QuerySessionConnectState(CServiceModule *this, DWORD a2)
{
  PVOID v2; // rcx
  unsigned int v3; // ebx
  char LastError; // al
  char *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v8; // [rsp+50h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp+20h] BYREF

  pMemory = 0LL;
  LODWORD(v8) = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, (LPWSTR *)&pMemory, (DWORD *)&v8) )
  {
    v2 = pMemory;
    if ( (_DWORD)v8 != 4 || !pMemory )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      {
        WPP_SF_sd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          117,
          (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::QuerySessionConnectState",
          (char)v8);
        v2 = pMemory;
      }
      WTSFreeMemory(v2);
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x991,
        (int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        "unexpected return from WTSQuerySessionInformation",
        v6);
    }
    v3 = *(_DWORD *)pMemory;
    WTSFreeMemory(pMemory);
    return v3;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        118,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::QuerySessionConnectState",
        LastError);
    }
    return 0xFFFFFFFFLL;
  }
}
