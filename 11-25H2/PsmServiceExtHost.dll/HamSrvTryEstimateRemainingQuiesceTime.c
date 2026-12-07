/*
 * XREFs of ?HamSrvTryEstimateRemainingQuiesceTime@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAK@Z
 * Callers:
 *     HamRpcSrvTryEstimateRemainingQuiesceTime
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostTryEstimateRemainingQuiesceTime@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HamSrvTryEstimateRemainingQuiesceTime(_RTL_SRWLOCK *a1, unsigned int *a2)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  int v6; // eax
  struct _RM_HAM_ACTIVITY_HOST *v7; // rbx
  unsigned int v8; // edi
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct _RM_HAM_ACTIVITY_HOST *v14; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-71h] BYREF
  _BYTE v18[144]; // [rsp+60h] [rbp-69h] BYREF

  memset_0(v18, 0, 0x88uLL);
  v16 = 0LL;
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 0x40) != 0 && (qword_1800E82C8 & 0x40) == qword_1800E82C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D5320);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v18);
  v14 = 0LL;
  v4 = -1LL;
  v5 = 0;
  v6 = HampHostFindByClient((__int64)a1, 2, &v14, &v16);
  v7 = v14;
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v14 )
    {
      v10 = (char *)v14 - 64;
    }
    else
    {
      v10 = 0LL;
    }
    v4 = *((_QWORD *)v10 + 4);
    v5 = HampHostTryEstimateRemainingQuiesceTime((_RTL_SRWLOCK *)v14);
    *a2 = v5;
    v8 = 0;
  }
  if ( v7 )
  {
    RmHamHostDereference(v7);
  }
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 8) != 0 && (qword_1800E82C8 & 8) == qword_1800E82C8 )
  {
    v15 = v5;
    v17 = v4;
    LODWORD(v16) = HampClientGetPid(a1);
    LODWORD(v14) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v11,
      byte_1800D4FBD,
      v12,
      v13,
      (__int64)&v14,
      (__int64)&v16,
      (__int64)&v17,
      (__int64)&v15);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v8;
}
