/*
 * XREFs of VidSchSuspendResumeDevice
 * Callers:
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?TransferOwnershipToProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@1@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 *     VidSchiSuspendResumeDevicesForPowerTransition
 *     VidSchMarkDeviceAsError
 * Callees:
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 *     memset
 *     VidSchiUnwaitContext
 *     VidSchiUpdateContextStatus
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForEvents
 */

void __fastcall VidSchSuspendResumeDevice(struct _VIDSCH_DEVICE *a1, char a2, char a3, int a4)
{
  __int64 v4; // r14
  struct _VIDSCH_DEVICE *v6; // rbx
  char v8; // di
  _DWORD *v9; // rdx
  _QWORD *v10; // r13
  char v11; // cl
  _QWORD *v12; // rsi
  int v13; // ebx
  _QWORD *v14; // rdi
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  char v20; // [rsp+38h] [rbp-69h]
  char v21; // [rsp+39h] [rbp-68h]
  _KEVENT Event; // [rsp+40h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v24[16]; // [rsp+78h] [rbp-29h] BYREF
  _KEVENT *p_Event; // [rsp+108h] [rbp+67h] BYREF
  char v26; // [rsp+110h] [rbp+6Fh]
  int v27; // [rsp+120h] [rbp+7Fh]

  v27 = a4;
  p_Event = (_KEVENT *)a1;
  v4 = *((_QWORD *)a1 + 4);
  v26 = 0;
  v6 = a1;
  v21 = 0;
  v8 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 3112), 1u);
  if ( a2 )
  {
    v9 = (_DWORD *)((char *)v6 + 1656);
    ++*((_DWORD *)v6 + 414);
    if ( a3 )
    {
      *((_BYTE *)v6 + 1660) = 1;
    }
    goto LABEL_5;
  }
  if ( !a3 )
  {
    goto LABEL_27;
  }
  if ( *((_BYTE *)v6 + 1660) )
  {
    *((_BYTE *)v6 + 1660) = 0;
LABEL_27:
    v9 = (_DWORD *)((char *)v6 + 1656);
    v16 = *((_DWORD *)v6 + 414);
    if ( v16 > 0 )
    {
      *v9 = v16 - 1;
    }
    goto LABEL_5;
  }
  v21 = 1;
  v9 = (_DWORD *)((char *)v6 + 1656);
LABEL_5:
  *((_BYTE *)v6 + 8 * *((unsigned int *)v6 + 424) + 1668) = a2;
  *((_DWORD *)v6 + 2 * *((unsigned int *)v6 + 424) + 416) = *v9;
  *((_DWORD *)v6 + 424) = ((unsigned __int8)*((_DWORD *)v6 + 424) + 1) & 3;
  if ( *((_DWORD *)v6 + 488) )
  {
    goto LABEL_6;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 1984), &LockHandle);
  v10 = (_QWORD *)((char *)v6 + 72);
  v11 = 0;
  v12 = (_QWORD *)*((_QWORD *)v6 + 9);
  v20 = 0;
  if ( v12 == (_QWORD *)((char *)v6 + 72) )
  {
    goto LABEL_17;
  }
  v13 = v27;
  do
  {
    v14 = v12 - 3;
    v15 = *((_DWORD *)v12 + 42);
    if ( !a2 )
    {
      if ( (v15 & 0x100) != 0 && (!a3 || (v14[24] & 0x800) != 0) )
      {
        *((_DWORD *)v14 + 48) &= ~0x100u;
        *((_DWORD *)v14 + 48) &= ~0x800u;
        v11 = VidSchiUnwaitContext((__int64)(v12 - 3), 0x10B4u) | v20;
        v20 = v11;
      }
      goto LABEL_13;
    }
    if ( (v15 & 0x100) != 0 )
    {
      goto LABEL_13;
    }
    v17 = *((_DWORD *)v14 + 28);
    if ( (v17 & 0x10) == 0 )
    {
      goto LABEL_13;
    }
    if ( v13 == 1 )
    {
      v18 = v17 >> 7;
    }
    else
    {
      if ( v13 != 2 )
      {
        goto LABEL_35;
      }
      v18 = *(_DWORD *)(v14[12] + 12LL) >> 2;
    }
    if ( (v18 & 1) == 0 )
    {
      goto LABEL_13;
    }
LABEL_35:
    if ( a3 )
    {
      *((_DWORD *)v14 + 48) |= 0x800u;
    }
    v19 = (__int64)(v12 - 3);
    if ( (((unsigned __int8)(*((_DWORD *)v14 + 48) >> 9) | *((_BYTE *)v14 + 192)) & 2) == 0 )
    {
      VidSchiUpdateContextStatus(v19, 10, 4236LL);
      if ( *(_BYTE *)(v4 + 52) && v14 == *(_QWORD **)(v14[12] + 224LL) )
      {
        WdLogSingleEntry1(4LL, (__int64)(v12 - 3));
        WdLogGlobalForLineNumber = 4241;
        goto LABEL_42;
      }
      v11 = v20;
LABEL_13:
      v8 = v26;
      goto LABEL_14;
    }
    VidSchiUpdateContextStatus(v19, 9, 4227LL);
    WdLogSingleEntry2(4LL, (__int64)(v12 - 3), *((unsigned int *)v14 + 48));
    WdLogGlobalForLineNumber = 4231;
LABEL_42:
    v11 = v20;
    v8 = 1;
    v26 = 1;
LABEL_14:
    v12 = (_QWORD *)*v12;
  }
  while ( v12 != v10 );
  v6 = (struct _VIDSCH_DEVICE *)p_Event;
  if ( v11 )
  {
    *(_QWORD *)(v4 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v4 + 1448), 0, 0);
  }
LABEL_17:
  if ( !a2 )
  {
    *((_BYTE *)v6 + 1648) = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    memset(v24, 0, 0x50uLL);
    LODWORD(v24[0]) = 0;
    v24[3] = VidSchiSwitchFromSuspendedDevices;
    LODWORD(v24[5]) = 7;
    v24[4] = &Event;
    v24[6] = v4;
    VidSchSubmitGlobalCommand(v4, (__int64)v24);
    p_Event = &Event;
    VidSchWaitForEvents(v4, 1LL, &p_Event, 0LL, 0);
  }
  if ( !v21 )
  {
    VidSchiSuspendResumeHwContexts(v6, a2);
  }
LABEL_6:
  ExReleaseResourceLite((PERESOURCE)(v4 + 3112));
}
