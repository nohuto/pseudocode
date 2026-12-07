/*
 * XREFs of ?HamSrvClosePackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 * Callers:
 *     HamRpcSrvDebugClosePackageHandle
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampClientPkgClose@@YAJPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     CemRcTableFind
 *     memset_0
 */

__int64 __fastcall HamSrvClosePackageHandle(struct _HAM_CLIENT_CONTEXT *a1, __int64 a2)
{
  _RTL_SRWLOCK **v4; // rax
  unsigned int v5; // edi
  _RTL_SRWLOCK **v6; // rsi
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v13[144]; // [rsp+40h] [rbp-B8h] BYREF

  memset_0(v13, 0, 0x88uLL);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D02D2);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v13);
  v11 = a2;
  v4 = (_RTL_SRWLOCK **)CemRcTableFind(
                          (__int64)a1 + 72,
                          (__int64)&v11,
                          (__int64 (__fastcall *)(__int64, __int64))HampClientPkgCompareByHandle);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    v7 = HampClientPkgClose(v4);
    CemRcObjectDereference(v6);
    if ( v7 < 0 )
    {
      v5 = v7;
    }
  }
  else
  {
    v5 = -1073741275;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v12 = a2;
    LODWORD(v11) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800CFB8E,
      v8,
      v9,
      (__int64)&v11,
      (__int64)&v12);
  }
  return v5;
}
