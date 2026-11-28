/*
 * XREFs of ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801529C4
 * Callers:
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C9694 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1_::operator() @ 0x180152810 (_Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatInterval_--_5_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003648 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNextFireTime(
        Microsoft::Diagnostics::HeartBeat *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x20) != 0 && (qword_1804793D0 & 0x20) == qword_1804793D0 )
  {
    v6 = *((_QWORD *)this + 5);
    v7 = 10000LL * *((unsigned int *)this + 8);
    v9 = v6;
    v8 = v6 + v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v6 + v7,
      (__int64)&unk_180423295,
      a3,
      a4,
      (__int64)&v9,
      (__int64)&v8);
  }
  return *((_QWORD *)this + 5) + 10000LL * *((unsigned int *)this + 8);
}
