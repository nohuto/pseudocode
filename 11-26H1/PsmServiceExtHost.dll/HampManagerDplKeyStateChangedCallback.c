/*
 * XREFs of ?HampManagerDplKeyStateChangedCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HampManagerDplKeyStateChangedCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext,
        struct _EDP_DPL_WNF_KEYS_STATE_DATA *Buffer)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+40h] [rbp-B8h] BYREF
  int v11; // [rsp+44h] [rbp-B4h] BYREF
  int v12; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v13[144]; // [rsp+50h] [rbp-A8h] BYREF

  memset_0(v13, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v13);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D05EA);
  }
  v6 = HampManagerOnDplKeyStateChanged(CallbackContext, Buffer);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v10 = *((_DWORD *)Buffer + 2);
    v11 = *((_DWORD *)Buffer + 3);
    v12 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E22B0,
      byte_1800D04E8,
      v7,
      v8,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10);
  }
  return 0LL;
}
