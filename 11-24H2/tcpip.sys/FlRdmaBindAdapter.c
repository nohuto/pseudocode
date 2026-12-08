/*
 * XREFs of FlRdmaBindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     FlpCreateInterface
 *     FlpDereferenceInterface
 *     FlpInsertInterface
 *     FlRdmapLogInterfaceEvent
 *     FlRdmapNsiInitNotification
 */

__int64 __fastcall FlRdmaBindAdapter(ULONG_PTR a1, void *a2, __int64 a3)
{
  _EX_RUNDOWN_REF *Interface; // rax
  __int64 v8; // rdi
  _EX_RUNDOWN_REF *v9; // r15
  int v10; // ecx
  int v11; // eax
  NDIS_STATUS v12; // ebx
  _NDIS_RW_LOCK_EX *v13; // rcx
  _NDIS_RW_LOCK_EX *v14; // rcx
  char inited; // bl
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-40h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+20h] BYREF

  *((_DWORD *)&OpenParameters.Header + 1) = 0;
  *(&OpenParameters.MediumArraySize + 1) = 0;
  *(&OpenParameters.FrameTypeArraySize + 1) = 0;
  if ( !*(_QWORD *)(a3 + 288) )
  {
    return 65537LL;
  }
  Interface = FlpCreateInterface(a1);
  v8 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221225626LL;
  }
  v9 = Interface + 39;
  v10 = LODWORD(Interface[25].Count) | 1;
  LODWORD(Interface[25].Count) = v10;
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
    FlRdmapLogInterfaceEvent((_DWORD *)v8, 0, v12);
    FlpDereferenceInterface(v8);
  }
  else
  {
    v13 = *(_NDIS_RW_LOCK_EX **)(v8 + 40);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    NdisAcquireRWLockWrite(v13, &LockState, 0);
    v14 = *(_NDIS_RW_LOCK_EX **)(v8 + 40);
    *(_DWORD *)(v8 + 196) &= ~1u;
    NdisReleaseRWLock(v14, &LockState);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 80));
    LODWORD(v9->Count) = *(_DWORD *)(a1 + 4LL * LODWORD(v9->Count) + 484);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 440LL, v8);
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v8 + 40), &LockState, 0);
    inited = FlRdmapNsiInitNotification(v8, 1, 0);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v8 + 40), &LockState);
    FlRdmapLogInterfaceEvent((_DWORD *)v8, 0, 0);
    if ( inited )
    {
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v8 + 96),
        (PIO_WORKITEM_ROUTINE)FlRdmapNSINotificationWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v8);
    }
    return 0;
  }
  return (unsigned int)v12;
}
