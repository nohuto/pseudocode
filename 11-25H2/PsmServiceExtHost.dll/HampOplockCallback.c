/*
 * XREFs of ?HampOplockCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostTerminateIfSuspended@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAE@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerTerminateHostIfSuspended@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@W4_HOST_GROUP@@PEAE@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HampOplockCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        char *CallbackContext,
        char *Buffer,
        ULONG Length)
{
  int v8; // edi
  __int64 v9; // r8
  unsigned int i; // edx
  int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int *v15; // rbx
  unsigned __int64 v16; // rbp
  struct _RM_HAM_ACTIVITY_HOST *j; // rax
  int v18; // edx
  struct _RM_HAM_ACTIVITY_HOST *v19; // rbx
  int v20; // [rsp+20h] [rbp-E8h]
  unsigned __int8 v21[4]; // [rsp+30h] [rbp-D8h] BYREF
  int v22[3]; // [rsp+34h] [rbp-D4h] BYREF
  _BYTE v23[144]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(v23, 0, 0x88uLL);
  v8 = 0;
  v21[0] = 0;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v23);
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 0x40) != 0 && (qword_1800E82C8 & 0x40) == qword_1800E82C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D5756);
  }
  LOBYTE(v9) = 4;
  for ( i = 0; i < 4; ++i )
  {
    if ( StateName.Value == HamOplockWatchStateNames[i] )
    {
      LOBYTE(v9) = i;
      break;
    }
  }
  v11 = (unsigned __int8)v9 | 0x1000;
  if ( !Buffer || Length < 4 || (Length & 3) != 0 )
  {
    v8 = -1073741584;
  }
  else
  {
    v15 = (unsigned int *)(Buffer + 4);
    if ( *(_DWORD *)Buffer )
    {
      if ( *(_DWORD *)Buffer == -1 )
      {
        for ( j = HampHostEnumerateHostsInNode((struct _HAM_RC_TREE_NODE *)(CallbackContext + 352), 0, 0LL);
              ;
              j = HampManagerGetNextHost(v19) )
        {
          v19 = j;
          if ( !j )
          {
            break;
          }
          if ( !*((_BYTE *)j + 592) )
          {
            HampHostTerminateIfSuspended((__int64)j, v18, v11, v21);
          }
        }
      }
      else
      {
        v16 = *(unsigned int *)Buffer;
        if ( v16 <= ((unsigned __int64)Length >> 2) - 1 )
        {
          if ( *(_DWORD *)Buffer )
          {
            do
            {
              HampManagerTerminateHostIfSuspended((__int64)CallbackContext, *v15++, v9, v11, v20, 0LL);
              --v16;
            }
            while ( v16 );
          }
        }
        else
        {
          v8 = -1073741583;
        }
      }
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 0x40) != 0 && (qword_1800E82C8 & 0x40) == qword_1800E82C8 )
  {
    v22[0] = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E82B0,
      byte_1800D5728,
      v12,
      v13,
      (__int64)v22);
  }
  return 0LL;
}
