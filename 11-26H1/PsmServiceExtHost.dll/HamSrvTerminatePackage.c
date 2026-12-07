/*
 * XREFs of ?HamSrvTerminatePackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 * Callers:
 *     HamRpcSrvFullTrustTerminatePackage
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampClientPkgFindByPackageHandle@@YAPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampPkgTerminate@@YAJPEAU_HAM_PACKAGE@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvTerminatePackage(struct _HAM_CLIENT_CONTEXT *a1, __int64 a2, int a3, int a4)
{
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v8; // rdi
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v15[144]; // [rsp+40h] [rbp-D8h] BYREF

  memset_0(v15, 0, 0x88uLL);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800CF820);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  v8 = HampClientPkgFindByPackageHandle(a1, a2);
  if ( v8 )
  {
    if ( (unsigned int)(a3 - 1) > 2 || (unsigned int)(a4 - 1) > 0x1AFE )
    {
      v9 = -1073741811;
    }
    else
    {
      v9 = HampPkgTerminate(*((_RTL_SRWLOCK **)v8 + 7), a3, a4, (__int64)a1, 0xFFFFFFFF, 0LL);
      if ( v9 >= 0 )
      {
        v9 = 0;
      }
    }
    CemRcObjectDereference(v8);
  }
  else
  {
    v9 = -1073741275;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v14 = a2;
    v13 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800CF454,
      v10,
      v11,
      (__int64)&v13,
      (__int64)&v14);
  }
  return (unsigned int)v9;
}
