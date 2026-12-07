/*
 * XREFs of PnpRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopReleaseDeviceResources
 *     IopRemoveDevice
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiDmaGuardProcessPostRemove
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipIsProblemReadonly
 *     PipRestoreDevNodeState
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpDeleteAllDependencyRelations
 *     PnpDisableDeviceInterfaces
 *     PnpUnloadAttachedDriver
 *     PpHotSwapInitRemovalPolicy
 *     PpProfileCommitTransitioningDock
 */

void __fastcall PnpRemoveLockedDeviceNode(ULONG_PTR MaxDataSize, unsigned int a2, int a3)
{
  _QWORD *v3; // r15
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rdi
  _QWORD *Pool2; // rsi
  _BYTE *v10; // r12
  KIRQL v11; // r8
  __int64 *v12; // rdx
  _DWORD *v13; // rdi
  PVOID *v14; // r14
  KIRQL v15; // al
  int v16; // edx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  _BYTE *v22; // rax
  _QWORD *v23; // rdi
  _QWORD *v24; // r14
  _QWORD *v25; // r15
  __int64 i; // rcx
  __int64 v27; // rax
  KIRQL v28; // al
  int v29; // eax
  __int64 v30; // rsi
  __int64 v31; // rcx
  _QWORD *v32; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD **)(MaxDataSize + 32);
  v32 = v3;
  v6 = 0;
  PpHotSwapInitRemovalPolicy(MaxDataSize);
  v8 = *(_QWORD *)(v7 + 8);
  if ( v8 )
  {
    do
    {
      v29 = *(_DWORD *)(v8 + 396);
      v30 = *(_QWORD *)v8;
      if ( (v29 & 0x10) != 0 )
      {
        v29 &= ~0x10u;
        *(_DWORD *)(v8 + 396) = v29;
      }
      if ( *(_QWORD *)(v8 + 416) || *(_QWORD *)(v8 + 544) || (v29 & 0x40) != 0 )
      {
        PipSetDevNodeUserFlags(v8, 0x200u);
        IopRemoveDevice(*(PDEVICE_OBJECT *)(v8 + 32), 2);
        PipClearDevNodeUserFlags(v8, 512);
        IopReleaseDeviceResources(v8, 0);
      }
      PipSetDevNodeState(v8, 790);
      v8 = v30;
    }
    while ( v30 );
  }
  if ( (unsigned int)(*(_DWORD *)(MaxDataSize + 300) - 784) <= 1 )
  {
    if ( *(_DWORD *)(MaxDataSize + 304) == 787 )
    {
      return;
    }
    PipRestoreDevNodeState(MaxDataSize);
  }
  if ( *(_DWORD *)(MaxDataSize + 300) != 790 )
  {
    JUMPOUT(0x14046D75FLL);
  }
  v19 = v3[3];
  while ( v19 )
  {
    v19 = *(_QWORD *)(v19 + 24);
    ++v6;
  }
  Pool2 = 0LL;
  v10 = 0LL;
  if ( v6 )
  {
    v21 = 8 * v6 + 16;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, 'edpP');
    if ( Pool2 )
    {
      v22 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'edpP');
      v10 = v22;
      if ( v22 )
      {
        v23 = (_QWORD *)v3[3];
        v24 = Pool2;
        v25 = v22;
        while ( v23 )
        {
          ObfReferenceObjectWithTag(v23, 'tlfD');
          *v24++ = v23;
          *v25++ = v23[1];
          v23 = (_QWORD *)v23[3];
        }
        v3 = v32;
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
      }
    }
  }
  v11 = KeAcquireQueuedSpinLock(0xAuLL);
  v12 = Pool2;
  if ( Pool2 )
  {
    for ( i = *Pool2; i; i = *v12 )
    {
      *(_DWORD *)(*(_QWORD *)(i + 312) + 32LL) &= ~4u;
      v27 = *v12++;
      *(_DWORD *)(*(_QWORD *)(v27 + 312) + 32LL) |= 8u;
    }
  }
  *(_DWORD *)(v3[39] + 32LL) &= ~4u;
  *(_DWORD *)(v3[39] + 32LL) |= 8u;
  KeReleaseQueuedSpinLock(0xAuLL, v11);
  v13 = (_DWORD *)(MaxDataSize + 396);
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    v20 = *(_DWORD *)(MaxDataSize + 568);
    if ( v20 != 3 )
    {
      if ( v20 != 4 )
      {
        goto LABEL_9;
      }
      v13 = (_DWORD *)(MaxDataSize + 396);
    }
    PpProfileCommitTransitioningDock(MaxDataSize, 3);
  }
LABEL_9:
  v14 = (PVOID *)Pool2;
  if ( Pool2 )
  {
    if ( *Pool2 )
    {
      do
      {
        v28 = KeAcquireQueuedSpinLock(0xAuLL);
        *(_DWORD *)(*((_QWORD *)*v14 + 39) + 32LL) &= ~8u;
        *(_DWORD *)(*((_QWORD *)*v14 + 39) + 32LL) |= 0x10u;
        KeReleaseQueuedSpinLock(0xAuLL, v28);
        PnpUnloadAttachedDriver(*(PVOID *)((char *)v14 + v10 - (_BYTE *)Pool2));
        ObfDereferenceObjectWithTag(*v14++, 'tlfD');
      }
      while ( *v14 );
    }
    ExFreePoolWithTag(Pool2, 0);
    ExFreePoolWithTag(v10, 0);
    v13 = (_DWORD *)(MaxDataSize + 396);
  }
  v15 = KeAcquireQueuedSpinLock(0xAuLL);
  *(_DWORD *)(v3[39] + 32LL) &= ~8u;
  *(_DWORD *)(v3[39] + 32LL) |= 0x10u;
  KeReleaseQueuedSpinLock(0xAuLL, v15);
  v16 = 788;
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    v16 = 790;
  }
  PipSetDevNodeState(MaxDataSize, v16);
  if ( a2
    && ((*v13 & 0x6000) == 0
     || ((a2 - 22) & 0xFFFFFFFD) == 0
     || PipIsProblemReadonly(MaxDataSize, a2) && !PipIsProblemReadonly(v31, *(_DWORD *)(MaxDataSize + 404))) )
  {
    PipClearDevNodeProblem(MaxDataSize);
    PipSetDevNodeProblem(MaxDataSize, a2, a3);
  }
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    PnpDeleteAllDependencyRelations(v3);
  }
  PiDmaGuardProcessPostRemove(MaxDataSize, a2, 1);
  v18 = *(unsigned __int16 **)(MaxDataSize + 48);
  *(_DWORD *)(MaxDataSize + 704) &= ~0x20000u;
  if ( v18 )
  {
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v17, v18, 23);
  }
}
