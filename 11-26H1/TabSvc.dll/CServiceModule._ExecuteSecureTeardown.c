/*
 * XREFs of ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 * Callers:
 *     ?_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     _tlgKeywordOn
 */

void __fastcall CServiceModule::_ExecuteSecureTeardown(CServiceModule *this, struct CPenSession *a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+48h] [rbp+10h] BYREF

  *((_BYTE *)a2 + 24) = 0;
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v9 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      byte_18004141E,
      v7,
      v8,
      (__int64)&v9);
  }
  CServiceModule::_RemovePenProcessesWorker(this, 1, 40, a3);
  *((_BYTE *)a2 + 18) = 0;
}
