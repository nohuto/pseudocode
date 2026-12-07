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

void __fastcall RmpGpuMonitorTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  __int64 v4; // rcx
  BOOL IsGpuBusy; // r14d
  struct ExecutionModel::ResourceSet *v6; // rax
  struct _RM_ACTIVITY_HOST *Next; // rax
  struct _RM_ACTIVITY_HOST *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-99h] BYREF
  _OWORD v13[2]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v14[144]; // [rsp+50h] [rbp-69h] BYREF

  memset_0(v14, 0, 0x88uLL);
  memset(v13, 0, sizeof(v13));
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v14);
  if ( (unsigned int)dword_1800E2278 > 5 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      byte_1800D427A);
  }
  RmpAcquireGlobalLock();
  if ( (*((_BYTE *)Context + 92) & 1) != 0 )
  {
    IsGpuBusy = RmpGpuMonitorIsGpuBusy((LARGE_INTEGER *)Context + 6);
    RmpObjectTableEnumerationBegin((_RTL_SRWLOCK *)Context + 2, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v13);
    while ( 1 )
    {
      Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v13);
      v8 = Next;
      if ( !Next )
      {
        break;
      }
      v12 = 0LL;
      RmpActivityHostEnumerateResourceSetBegin(
        Next,
        2,
        (struct _RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT *)&v12);
      while ( 1 )
      {
        v6 = RmpActivityHostEnumerateResourceSetGetNext((struct _RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT *)&v12);
        if ( !v6 )
        {
          break;
        }
        if ( (*((_BYTE *)v6 + 1380) & 8) != 0 )
        {
          RmpActivityHostCheckAndUpdateGpuInterference(v8, IsGpuBusy);
          break;
        }
      }
      RmpObjectRelease((char *)v8);
    }
    RmpObjectTableEnumerationEnd((_RTL_SRWLOCK **)v13);
  }
  v9 = *((_DWORD *)Context + 23);
  if ( (v9 & 1) != 0 )
  {
    TpSetTimer(*((PTP_TIMER *)Context + 6), (PLARGE_INTEGER)Context + 7, 0, *((_DWORD *)Context + 22));
  }
  else
  {
    *((_DWORD *)Context + 23) = v9 & 0xFFFFFFFD;
    if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v10,
        byte_1800D41D5);
    }
  }
  RmpReleaseGlobalLock();
  if ( (unsigned int)dword_1800E2278 > 5 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v11,
      byte_1800D40C7);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
