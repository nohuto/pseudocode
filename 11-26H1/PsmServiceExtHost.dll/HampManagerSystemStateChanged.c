/*
 * XREFs of ?HampManagerSystemStateChanged@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerQuerySystemState@@YAXPEAU_HAM_SYSTEM_STATE@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HampManagerSystemStateChanged(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext)
{
  int v5; // ebx
  char v6; // si
  int v7; // eax
  int Ptr; // eax
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v15[4]; // [rsp+30h] [rbp-B8h] BYREF
  _DWORD v16[3]; // [rsp+34h] [rbp-B4h] BYREF
  _BYTE v17[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(v17, 0, 0x88uLL);
  if ( (unsigned int)dword_1800E22B0 > 5 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D05C7);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v17);
  v5 = 0;
  v16[0] = 0;
  HampManagerAcquireLockExclusive(CallbackContext);
  v6 = 1;
  v7 = LODWORD(CallbackContext[69].Ptr) | 2;
  LODWORD(CallbackContext[69].Ptr) = v7;
  if ( (v7 & 1) != 0 )
  {
    v6 = 0;
  }
  else
  {
    Ptr = v7 | 1;
    do
    {
      LODWORD(CallbackContext[69].Ptr) = Ptr & 0xFFFFFFFD;
      HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)CallbackContext);
      HampManagerQuerySystemState((struct _HAM_SYSTEM_STATE *)v16);
      for ( i = HampHostEnumerateHostsInNode(CallbackContext + 44, 0, 0LL); ; i = HampManagerGetNextHost(v10) )
      {
        v10 = i;
        if ( !i )
        {
          break;
        }
        HampHostAmbientStateChanged((_RTL_SRWLOCK *)i, v16, 4u);
      }
      HampManagerAcquireLockExclusive(CallbackContext);
      Ptr = (int)CallbackContext[69].Ptr;
    }
    while ( (Ptr & 2) != 0 );
    v5 = v16[0];
    LODWORD(CallbackContext[69].Ptr) = Ptr & 0xFFFFFFFE;
  }
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)CallbackContext);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    v15[0] = v6;
    v16[0] = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v11,
      byte_1800D058F,
      v12,
      v13,
      (__int64)v16,
      (__int64)v15);
  }
  return 0LL;
}
