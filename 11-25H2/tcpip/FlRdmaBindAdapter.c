/*
 * XREFs of FlRdmaBindAdapter @ 0x14012DBD0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInsertInterface @ 0x1400FDAFC (FlpInsertInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlRdmapNsiInitNotification @ 0x140130598 (FlRdmapNsiInitNotification.c)
 *     FlpCreateInterface @ 0x14013F934 (FlpCreateInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401A4F7C (FlRdmapLogInterfaceEvent.c)
 */

__int64 __fastcall FlRdmaBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  __int64 v8; // rdi
  _DWORD *v9; // r15
  int v10; // ecx
  int v11; // eax
  NDIS_STATUS v12; // ebx
  struct _NDIS_RW_LOCK_EX *v13; // rcx
  struct _NDIS_RW_LOCK_EX *v14; // rcx
  char inited; // bl
  struct _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+20h] BYREF

  *((_DWORD *)&OpenParameters.Header + 1) = 0;
  *(&OpenParameters.MediumArraySize + 1) = 0;
  *(&OpenParameters.FrameTypeArraySize + 1) = 0;
  if ( !*(_QWORD *)(a3 + 288) )
    return 65537LL;
  Interface = FlpCreateInterface(a1);
  v8 = Interface;
  if ( !Interface )
    return 3221225626LL;
  v9 = (_DWORD *)(Interface + 312);
  v10 = *(_DWORD *)(Interface + 200) | 1;
  *(_DWORD *)(Interface + 200) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(2 * *(_BYTE *)(a3 + 280))) & 2;
  *(_DWORD *)(v8 + 196) |= 3u;
  *(_DWORD *)(v8 + 200) = v11;
  *(_QWORD *)(v8 + 1208) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(v8 + 1088) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(v8 + 1096) = *(_DWORD *)(a3 + 176);
  *(_QWORD *)(v8 + 1072) = v8 + 1064;
  *(_QWORD *)(v8 + 1064) = v8 + 1064;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)(v8 + 312);
  v12 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), (NDIS_HANDLE)v8, &OpenParameters, a2, (PNDIS_HANDLE)(v8 + 1200));
  if ( v12 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 168), UserRequest, 0, 0, 0LL);
    v12 = *(_DWORD *)(v8 + 192);
  }
  if ( v12 < 0 )
  {
    FlRdmapLogInterfaceEvent(v8, 0LL, (unsigned int)v12);
    FlpDereferenceInterface((volatile signed __int32 *)v8);
  }
  else
  {
    v13 = *(struct _NDIS_RW_LOCK_EX **)(v8 + 40);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    NdisAcquireRWLockWrite(v13, &LockState, 0);
    v14 = *(struct _NDIS_RW_LOCK_EX **)(v8 + 40);
    *(_DWORD *)(v8 + 196) &= ~1u;
    NdisReleaseRWLock(v14, &LockState);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 80));
    *v9 = *(_DWORD *)(a1 + 4LL * (unsigned int)*v9 + 484);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 440LL, v8);
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v8 + 40), &LockState, 0);
    inited = FlRdmapNsiInitNotification(v8, 1LL, 0LL);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v8 + 40), &LockState);
    FlRdmapLogInterfaceEvent(v8, 0LL, 0LL);
    if ( inited )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    return 0;
  }
  return (unsigned int)v12;
}
