/*
 * XREFs of ?RmpGpuMonitorTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckAndUpdateGpuInterference@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpActivityHostEnumerateResourceSetBegin@@YAXPEAU_RM_ACTIVITY_HOST@@KPEAU_RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT@@@Z
 *     ?RmpActivityHostEnumerateResourceSetGetNext@@YAPEAVResourceSet@ExecutionModel@@PEAU_RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT@@@Z
 *     ?RmpGpuMonitorIsGpuBusy@@YAKPEAU_RM_GPU_MONITOR@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall RmpGpuMonitorTimerCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_TIMER Timer)
{
  __int64 v4; // rcx
  LARGE_INTEGER *v5; // rbx
  BOOL IsGpuBusy; // esi
  struct ExecutionModel::ResourceSet *v7; // rax
  struct _RM_ACTIVITY_HOST *Next; // rax
  struct _RM_ACTIVITY_HOST *v9; // rdi
  LONG HighPart; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD v13[3]; // [rsp+20h] [rbp-91h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v15[144]; // [rsp+58h] [rbp-59h] BYREF

  memset_0(v15, 0, 0x88uLL);
  memset(v14, 0, sizeof(v14));
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  if ( (unsigned int)dword_1800E8278 > 5 && tlgKeywordOn((__int64)&dword_1800E8278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      byte_1800D963A);
  }
  v5 = (LARGE_INTEGER *)(Context + 48);
  RmpAcquireGlobalLock();
  if ( (Context[92] & 1) != 0 )
  {
    IsGpuBusy = RmpGpuMonitorIsGpuBusy((LARGE_INTEGER *)Context + 6);
    RmpObjectTableEnumerationBegin((_RTL_SRWLOCK *)Context + 2, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v14);
    while ( 1 )
    {
      Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v14);
      v9 = Next;
      if ( !Next )
      {
        break;
      }
      *(_OWORD *)&v13[1] = 0LL;
      RmpActivityHostEnumerateResourceSetBegin(
        Next,
        2,
        (struct _RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT *)&v13[1]);
      while ( 1 )
      {
        v7 = RmpActivityHostEnumerateResourceSetGetNext((struct _RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT *)&v13[1]);
        if ( !v7 )
        {
          break;
        }
        if ( (*((_BYTE *)v7 + 1380) & 8) != 0 )
        {
          RmpActivityHostCheckAndUpdateGpuInterference(v9, IsGpuBusy);
          break;
        }
      }
      RmpObjectRelease((char *)v9);
    }
    RmpObjectTableEnumerationEnd((_RTL_SRWLOCK **)v14);
  }
  HighPart = v5[5].HighPart;
  if ( (HighPart & 1) != 0 )
  {
    TpSetTimer((PTP_TIMER)v5->QuadPart, v5 + 1, 0, v5[5].LowPart);
  }
  else
  {
    v5[5].HighPart = HighPart & 0xFFFFFFFD;
    if ( (unsigned int)dword_1800E8278 > 4 && tlgKeywordOn((__int64)&dword_1800E8278, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v11,
        byte_1800D9595);
    }
  }
  RmpReleaseGlobalLock();
  if ( (unsigned int)dword_1800E8278 > 5 && tlgKeywordOn((__int64)&dword_1800E8278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v12,
      byte_1800D9487);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
