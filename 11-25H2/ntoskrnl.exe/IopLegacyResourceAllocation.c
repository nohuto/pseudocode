/*
 * XREFs of IopLegacyResourceAllocation
 * Callers:
 *     IoAssignResources
 *     IopDestroyDeviceNode
 *     IopReleaseDeviceResources
 *     IoReportResourceUsageInternal
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCombineLegacyResources
 *     IopFindLegacyDeviceNode
 *     IopReleaseResources
 *     IopRemoveLegacyDeviceNode
 *     IopSetLegacyResourcesFlag
 *     IopWriteAllocatedResourcesToRegistry
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     PnpAllocateResources
 *     PnpDetermineResourceListSize
 */

__int64 __fastcall IopLegacyResourceAllocation(
        int a1,
        struct _DRIVER_OBJECT *a2,
        __int64 a3,
        PIO_RESOURCE_REQUIREMENTS_LIST a4,
        const void **a5)
{
  struct _KTHREAD *CurrentThread; // rax
  int v6; // r12d
  struct _DRIVER_OBJECT *v9; // r13
  int LegacyDeviceNode; // r14d
  __int64 v11; // rbx
  struct _CM_RESOURCE_LIST *v12; // rcx
  SIZE_T v13; // r13
  PVOID Pool2; // r12
  __int64 v15; // rsi
  struct _CM_RESOURCE_LIST *v16; // rax
  struct _CM_RESOURCE_LIST *v17; // rbx
  ULONG v18; // eax
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  int v23; // [rsp+48h] [rbp-38h]
  int v24; // [rsp+4Ch] [rbp-34h]
  PIO_RESOURCE_REQUIREMENTS_LIST v25; // [rsp+58h] [rbp-28h]
  PVOID P; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+78h] [rbp-8h]

  CurrentThread = KeGetCurrentThread();
  v6 = a1;
  v21 = 0LL;
  v20 = 0LL;
  --CurrentThread->KernelApcDisable;
  v9 = a2;
  KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  LegacyDeviceNode = IopFindLegacyDeviceNode(v9, a3, &v20, &v21);
  if ( LegacyDeviceNode < 0 )
  {
    goto LABEL_29;
  }
  v11 = v20;
  if ( *(_QWORD *)(v20 + 16) )
  {
    if ( !a4 )
    {
LABEL_10:
      IopReleaseResources(v11);
      goto LABEL_11;
    }
  }
  else if ( a4 )
  {
    if ( a4->InterfaceType == InterfaceTypeUndefined )
    {
      a4->InterfaceType = Isa;
    }
    *(_QWORD *)(v11 + 16) = IopRootDeviceNode;
  }
  if ( *(_QWORD *)(v11 + 416) || *(_QWORD *)(v11 + 544) )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( a4 )
  {
    memset_0(&v22, 0, 0x40uLL);
    v22 = v21;
    v25 = a4;
    v24 = v6;
    v23 = 128;
    PnpAllocateResources(1u, &v22, 1, 0LL);
    LegacyDeviceNode = v28;
    if ( v28 >= 0 )
    {
      v12 = (struct _CM_RESOURCE_LIST *)P;
      if ( *a5 )
      {
        v12 = (struct _CM_RESOURCE_LIST *)*a5;
      }
      v13 = (unsigned int)PnpDetermineResourceListSize(v12);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, '  pP');
      if ( Pool2 )
      {
        if ( *a5 )
        {
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          *a5 = P;
        }
        ExAcquireFastMutex(&PiResourceListLock);
        *(_QWORD *)(v11 + 416) = Pool2;
        memmove(Pool2, *a5, v13);
        *(_QWORD *)(v11 + 424) = v27;
        KeReleaseGuardedMutex(&PiResourceListLock);
        v15 = *(_QWORD *)(v11 + 528);
        v6 = a1;
        v9 = a2;
        goto LABEL_23;
      }
      ExAcquireFastMutex(&PiResourceListLock);
      *(_QWORD *)(v11 + 416) = P;
      *(_QWORD *)(v11 + 424) = v27;
      KeReleaseGuardedMutex(&PiResourceListLock);
      IopReleaseResources(v11);
      LegacyDeviceNode = -1073741670;
    }
    IopRemoveLegacyDeviceNode(a3, (char *)v11);
    goto LABEL_29;
  }
  v15 = *(_QWORD *)(v11 + 528);
  IopRemoveLegacyDeviceNode(a3, (char *)v11);
LABEL_23:
  if ( v15 )
  {
    v16 = (struct _CM_RESOURCE_LIST *)IopCombineLegacyResources(v15);
    v17 = v16;
    if ( v16 )
    {
      v18 = PnpDetermineResourceListSize(v16);
      IopWriteAllocatedResourcesToRegistry(v15, v17, v18);
      ExFreePoolWithTag(v17, 0);
    }
  }
  if ( v6 != 3 && a4 )
  {
    IopSetLegacyResourcesFlag(v9);
  }
LABEL_29:
  KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)LegacyDeviceNode;
}
