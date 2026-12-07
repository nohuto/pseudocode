/*
 * XREFs of ?UpdateExternalParameters@InteractiveControlManager@@QEAAJXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReadSettings@InteractiveControlSettings@@QEAAJXZ
 */

__int64 __fastcall InteractiveControlManager::UpdateExternalParameters(
        InteractiveControlManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int Settings; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  unsigned __int16 *v13; // [rsp+40h] [rbp+10h] BYREF
  const size_t *v14; // [rsp+48h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    v4 = (unsigned __int16 *)*((_QWORD *)PtiCurrent((__int64)this, a2) + 68);
    v14 = (const size_t *)"InteractiveControlManager::GetExternalParameters entry";
    v13 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v5,
      byte_14038C600,
      v6,
      v7,
      &v14,
      &v13);
  }
  Settings = InteractiveControlSettings::ReadSettings((InteractiveControlManager *)((char *)this + 84), a2, a3);
  v11 = Settings;
  if ( Settings < 0 && (unsigned int)dword_1403BECD0 > 2 )
  {
    LODWORD(v13) = Settings;
    v14 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4C0,
      v9,
      v10,
      &v14,
      (__int64)&v13);
  }
  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    LODWORD(v13) = v11;
    v14 = (const size_t *)"InteractiveControlManager::GetExternalParameters exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4F8,
      v9,
      v10,
      &v14,
      (__int64)&v13);
  }
  return v11;
}
