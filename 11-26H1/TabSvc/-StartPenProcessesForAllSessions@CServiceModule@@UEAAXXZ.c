/*
 * XREFs of ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180025E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338 (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::StartPenProcessesForAllSessions(CServiceModule *this)
{
  __int64 i; // rbx
  char LastError; // al
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-18h]
  DWORD v8; // [rsp+48h] [rbp+10h] BYREF
  DWORD v9; // [rsp+50h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  pMemory = 0LL;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, (PWTS_SESSION_INFOW *)&pMemory, &v8) )
  {
    for ( i = 0LL; pMemory && (unsigned int)i < v8; i = (unsigned int)(i + 1) )
      CServiceModule::_StartPenProcessesWorker(
        this,
        *((_DWORD *)pMemory + 6 * i),
        *((enum _WTS_CONNECTSTATE_CLASS *)pMemory + 6 * i + 4),
        1,
        v7,
        *((_DWORD *)this + 21));
    WTSFreeMemory(pMemory);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        45,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessesForAllSessions",
        LastError);
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      v9 = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v4,
        byte_18004163E,
        v5,
        v6,
        (__int64)&v9);
    }
  }
}
