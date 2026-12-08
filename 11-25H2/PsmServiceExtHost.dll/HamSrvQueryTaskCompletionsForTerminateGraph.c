/*
 * XREFs of ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 * Callers:
 *     HamRpcSrvQueryTaskCompletionsForTerminateGraph
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HamSrvQueryTaskCompletionsForTerminateGraph(_RTL_SRWLOCK *a1, void *a2, unsigned __int64 *a3)
{
  struct _RM_HAM_ACTIVITY_HOST *v5; // rbx
  unsigned __int64 v6; // r13
  unsigned __int64 TransitiveAppliedTaskCompletions; // r14
  int v8; // eax
  struct _RM_HAM_ACTIVITY_HOST *v9; // rsi
  unsigned int v10; // edi
  char *v11; // rax
  int HostByProcessHandle; // eax
  PRTL_SRWLOCK v13; // rax
  _QWORD *Ptr; // rdx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Process; // [rsp+38h] [rbp-C8h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[144]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+100h] [rbp+0h] BYREF
  PRTL_SRWLOCK *p_SRWLock; // [rsp+120h] [rbp+20h]
  __int64 v26; // [rsp+128h] [rbp+28h]
  __int64 *v27; // [rsp+130h] [rbp+30h]
  __int64 v28; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v29; // [rsp+140h] [rbp+40h]
  __int64 v30; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v31; // [rsp+150h] [rbp+50h]
  __int64 v32; // [rsp+158h] [rbp+58h]
  struct _RM_HAM_ACTIVITY_HOST **v33; // [rsp+160h] [rbp+60h]
  __int64 v34; // [rsp+168h] [rbp+68h]
  HANDLE *p_Process; // [rsp+170h] [rbp+70h]
  __int64 v36; // [rsp+178h] [rbp+78h]

  Process = a2;
  memset_0(v23, 0, 0x88uLL);
  v19 = 0LL;
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D5214);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v23);
  v18 = 0LL;
  v5 = 0LL;
  v6 = -1LL;
  SRWLock = 0LL;
  v20 = -1LL;
  TransitiveAppliedTaskCompletions = 0LL;
  v8 = HampHostFindByClient((__int64)a1, 0, &v18, &v19);
  v9 = v18;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = v18 ? (char *)v18 - 64 : 0LL;
    v6 = *((_QWORD *)v11 + 4);
    HostByProcessHandle = RmHamFindHostByProcessHandle(
                            ((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * BYTE4(a1[20].Ptr) - 16,
                            Process,
                            0,
                            &SRWLock);
    v5 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
    v10 = HostByProcessHandle;
    if ( HostByProcessHandle >= 0 )
    {
      if ( SRWLock )
      {
        v13 = SRWLock - 8;
      }
      else
      {
        v13 = 0LL;
      }
      Ptr = SRWLock[99].Ptr;
      v20 = (__int64)v13[4].Ptr;
      if ( Ptr[11] == *(_QWORD *)(*((_QWORD *)v9 + 99) + 88LL) )
      {
        TransitiveAppliedTaskCompletions = HampHostGetTransitiveAppliedTaskCompletions(SRWLock);
        *a3 = TransitiveAppliedTaskCompletions;
        v10 = 0;
      }
      else
      {
        v10 = -1073741790;
      }
    }
  }
  if ( v9 )
  {
    RmHamHostDereference(v9);
  }
  if ( v5 )
  {
    RmHamHostDereference(v5);
  }
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 8LL) )
  {
    LODWORD(Process) = GetProcessId(Process);
    LODWORD(v18) = HampClientGetPid(a1);
    v22 = v20;
    v19 = v6;
    p_Process = &Process;
    v21 = TransitiveAppliedTaskCompletions;
    v33 = &v18;
    v31 = &v19;
    v29 = &v21;
    v27 = &v22;
    p_SRWLock = &SRWLock;
    LODWORD(SRWLock) = v10;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 8LL;
    v30 = 8LL;
    v28 = 8LL;
    v26 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82B0, byte_1800D4E7E, 0LL, 0LL, 8u, &v24, SRWLock);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v10;
}
