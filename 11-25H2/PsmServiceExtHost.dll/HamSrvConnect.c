/*
 * XREFs of ?HamSrvConnect@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     HamRpcSrvConnect
 *     HamRpcSrvConnectDebugging
 *     HamRpcSrvConnectExtendedExecution
 *     HamRpcSrvConnectFullTrust
 *     HamRpcSrvConnectServicing
 *     HamRpcSrvConnectSessionState
 *     HamRpcSrvConnectStateChangeNotifications
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z
 *     ?HampClientAreArgumentsValidForType@@YAKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HamSrvConnect(
        const wchar_t *a1,
        unsigned int a2,
        void *a3,
        void *a4,
        int a5,
        char a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        struct _HAM_CLIENT_CONTEXT **a11)
{
  __int64 v11; // r14
  const wchar_t *v12; // r12
  int v13; // r15d
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+64h] [rbp-9Ch] BYREF
  void *v21; // [rsp+68h] [rbp-98h] BYREF
  void *v22; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v25[144]; // [rsp+90h] [rbp-70h] BYREF

  v21 = a3;
  v20 = a2;
  v23 = a1;
  v22 = a4;
  memset_0(v25, 0, 0x88uLL);
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D5439);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v25);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( !a6 )
  {
    v12 = *(const wchar_t **)a10;
  }
  if ( (unsigned int)HampClientAreArgumentsValidForType(a6, a7, (const unsigned __int16 **)a10) )
  {
    v14 = HampClientCreate((__int64)v23, v20, v21, v22, a5, a6, a7, 0LL, 0LL, (const unsigned __int16 **)a10, a11);
    if ( v14 >= 0 )
    {
      if ( !a6 )
      {
        v13 = *(_DWORD *)(a10 + 16);
      }
      v14 = 0;
      v11 = *((_QWORD *)*a11 + 19);
    }
  }
  else
  {
    v14 = -1073741583;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 8LL) )
  {
    LODWORD(v21) = v14;
    LODWORD(v22) = v13;
    v23 = v12;
    v24 = v11;
    v19[0] = a6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_1800D4196,
      v16,
      v17,
      (__int64)&v20,
      (__int64)v19,
      (__int64)&v24,
      &v23,
      (__int64)&v22,
      (__int64)&v21);
  }
  return (unsigned int)v14;
}
