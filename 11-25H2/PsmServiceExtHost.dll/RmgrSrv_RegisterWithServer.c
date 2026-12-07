/*
 * XREFs of RmgrSrv_RegisterWithServer
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RegisterCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAXPEAT_LARGE_INTEGER@@1@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempRpcQueryClientInformation
 *     memset_0
 */

__int64 __fastcall RmgrSrv_RegisterWithServer(
        RPC_BINDING_HANDLE ClientBinding,
        union _LARGE_INTEGER *a2,
        union _LARGE_INTEGER *a3)
{
  ExecutionModel::ResourceManager *v6; // rcx
  NTSTATUS ClientInformation; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edi
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  signed __int32 v15; // eax
  unsigned int v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE DestinationSid[80]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[144]; // [rsp+90h] [rbp-70h] BYREF

  memset_0(DestinationSid, 0, 0x44uLL);
  v16[0] = 0;
  memset_0(v18, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v18);
  ClientInformation = CempRpcQueryClientInformation(ClientBinding, DestinationSid, 0LL, v16, 0LL, 0LL);
  v10 = v16[0];
  if ( (unsigned int)dword_1800E8278 > 4 && (byte_1800E8288 & 2) != 0 )
  {
    v6 = (ExecutionModel::ResourceManager *)(qword_1800E8290 & 2);
    if ( v6 == (ExecutionModel::ResourceManager *)qword_1800E8290 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1800E8278,
        byte_1800D1447,
        v8,
        v9,
        (__int64)v16);
    }
  }
  if ( ClientInformation < 0 )
  {
    v15 = RtlNtStatusToDosError(ClientInformation);
    v11 = v15;
    if ( v15 > 0 )
    {
      v11 = (unsigned __int16)v15 | 0x80070000;
    }
  }
  else
  {
    v11 = ExecutionModel::ResourceManager::RegisterCommitMemoryWnfStates(v6, v10, DestinationSid, a2, a3);
  }
  if ( (unsigned int)dword_1800E8278 > 4 && (byte_1800E8288 & 2) != 0 && (qword_1800E8290 & 2) == qword_1800E8290 )
  {
    v16[0] = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E8278,
      byte_1800D1221,
      v12,
      v13,
      (__int64)v16);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v11;
}
