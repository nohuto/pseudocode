/*
 * XREFs of ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     HAM_CONNECTION_CONTEXT_HANDLE_TYPE_rundown
 *     HamRpcSrvConnect
 *     HamRpcSrvConnectDebugging
 *     HamRpcSrvConnectExtendedExecution
 *     HamRpcSrvConnectFullTrust
 *     HamRpcSrvConnectServicing
 *     HamRpcSrvConnectSessionState
 *     HamRpcSrvConnectStateChangeNotifications
 *     HamRpcSrvDisconnectServicing
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall HamSrvDisconnect(_RTL_SRWLOCK *a1)
{
  __int64 v2; // rbx
  int Pid; // eax
  char v4; // r14
  _WORD *v5; // rdx
  PVOID Ptr; // r15
  int v7; // esi
  __int16 v8; // ax
  _WORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  const wchar_t *v15; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[144]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[128]; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(v17, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v17);
  v2 = 64LL;
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800CFF2F);
  }
  Pid = HampClientGetPid(a1);
  v4 = BYTE4(a1[20].Ptr);
  v5 = v18;
  Ptr = a1[19].Ptr;
  v7 = Pid;
  do
  {
    if ( v2 == -2147483582 )
    {
      break;
    }
    v8 = *(_WORD *)((char *)v5 + (char *)a1 - v18 + 220);
    if ( !v8 )
    {
      break;
    }
    *v5++ = v8;
    --v2;
  }
  while ( v2 );
  v9 = v5 - 1;
  if ( v2 )
  {
    v9 = v5;
  }
  *v9 = 0;
  HampClientDisconnect((struct _HAM_CLIENT_CONTEXT *)a1);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v16[0] = Ptr;
    v15 = (const wchar_t *)v18;
    v13[0] = v4;
    v14 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      v10,
      byte_1800CF3EC,
      v11,
      v12,
      (__int64)&v14,
      (__int64)v13,
      (__int64)v16,
      &v15);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
