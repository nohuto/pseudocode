/*
 * XREFs of ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027148
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800284FC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338 (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 */

void __fastcall CServiceModule::_ArmSecureTeardown(CServiceModule *this, struct CPenSession *a2, unsigned int a3)
{
  char v3; // bp
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rcx
  void *v11; // rdx
  unsigned int v12; // r8d
  const char *v13; // r9
  int lpArgToCompletionRoutine; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = *((_BYTE *)a2 + 18);
  if ( v3 )
    *((_BYTE *)a2 + 18) = 0;
  CServiceModule::_StartPenProcessesWorker(this, a3, WTSActive, 0, lpArgToCompletionRoutine, 0);
  if ( v3 )
    *((_BYTE *)a2 + 18) = 1;
  *((_BYTE *)a2 + 24) = 1;
  *((_QWORD *)a2 + 4) = GetTickCount64();
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    DueTime.LowPart = 3000;
    v17 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v7,
      byte_180040FF5,
      v8,
      v9,
      (__int64)&v17,
      (__int64)&DueTime);
  }
  if ( !*((_BYTE *)this + 792) )
  {
    v10 = (void *)*((_QWORD *)this + 88);
    if ( v10 )
    {
      if ( v10 != (void *)-1LL )
      {
        DueTime.QuadPart = -30000000LL;
        if ( !SetWaitableTimer(v10, &DueTime, 0, 0LL, 0LL, 0) )
          wil::details::in1diag3::_Log_GetLastError(retaddr, v11, v12, v13);
      }
    }
  }
}
