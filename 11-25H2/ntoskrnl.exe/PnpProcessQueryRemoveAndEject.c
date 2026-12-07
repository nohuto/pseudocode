/*
 * XREFs of PnpProcessQueryRemoveAndEject
 * Callers:
 *     PnpProcessTargetDeviceEvent
 *     PnpShutdownDevices
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoGetLegacyVetoList
 *     IopEjectDevice
 *     IopEnumerateRelations
 *     IopFreeRelationList
 *     IopQueryDockRemovalInterface
 *     IopRemoveDeviceRelationsFromList
 *     KeLeaveCriticalRegion
 *     PiCheckRemovalPreconditions
 *     PiDetermineDeleteType
 *     PiEventAllocatePendingEjectRelations
 *     PiEventAllocateVetoBuffer
 *     PiEventAreDeviceRelationsExcluded
 *     PiEventBuildPdoList
 *     PiEventRemovalPostSurpriseRemove
 *     PiLogSurpriseRemoveEvent
 *     PipAreDriversLoaded
 *     PipClearDevNodeProblem
 *     PiProcessQueryAndCancelRemoval
 *     PiProcessQueryRemoveNoFdo
 *     PipSetDevNodeFlags
 *     PipSetDevNodeUserFlags
 *     PiRestartRemovalRelations
 *     PiSendTargetDeviceRemoveCompleteNotification
 *     PnpBuildRemovalRelationList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpCompileDeviceInstancePaths
 *     PnpDeleteLockedDeviceNodes
 *     PnpFinalizeDeviceRemovalForReset
 *     PnpFinalizeVetoedRemove
 *     PnpInvalidateRelationsInList
 *     PnpIsChainDereferenced
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpProcessCompletedEject
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRequestDeviceAction
 *     PnpResizeTargetDeviceBlock
 *     PnpRestartDeviceNode
 *     PnpTrackQueryRemoveDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PoGetLightestSystemStateForEject
 *     PpDevNodeUnlockTree
 *     PpProfileBeginHardwareProfileTransition
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnpProcessQueryRemoveAndEject(const void **a1)
{
  const void *v1; // rsi
  char *v3; // r15
  _QWORD *v4; // r14
  unsigned int v5; // edi
  __int64 v6; // r12
  struct _KTHREAD *CurrentThread; // rax
  int v8; // ebx
  unsigned int v10; // r13d
  __int128 *v11; // r8
  PVOID v12; // rbx
  int v13; // eax
  char *VetoBuffer; // rax
  unsigned int **v15; // r14
  unsigned int v16; // ebx
  unsigned int *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  char v22; // al
  int v23; // ecx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  UNICODE_STRING *v26; // r8
  __int64 i; // rbx
  PVOID v28; // rbx
  __int64 v29; // r13
  __int64 v30; // rax
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  UNICODE_STRING *v35; // r8
  char v36; // r9
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rbx
  _QWORD **v42; // rax
  __int64 v43; // rcx
  _QWORD *PendingEjectRelations; // rax
  _QWORD *v45; // rbx
  char v46; // r8
  char v47; // dl
  char v48; // cl
  int LightestSystemStateForEject; // eax
  PVOID v50; // [rsp+40h] [rbp-39h] BYREF
  PCWSTR SourceString; // [rsp+48h] [rbp-31h] BYREF
  PVOID v52; // [rsp+50h] [rbp-29h] BYREF
  __int64 v53; // [rsp+58h] [rbp-21h] BYREF
  PVOID Object; // [rsp+60h] [rbp-19h]
  PVOID P; // [rsp+68h] [rbp-11h] BYREF
  __int64 v56; // [rsp+70h] [rbp-9h] BYREF
  __int64 v57; // [rsp+78h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+7h] BYREF
  char v59; // [rsp+E0h] [rbp+67h] BYREF
  int v60; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v61; // [rsp+F0h] [rbp+77h] BYREF
  PVOID v62; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = *a1;
  SourceString = 0LL;
  v56 = 0LL;
  v53 = 0LL;
  v3 = 0LL;
  v4 = (_QWORD *)*((_QWORD *)v1 + 20);
  v5 = 7;
  v50 = 0LL;
  v61 = 0;
  v59 = 0;
  v57 = 0LL;
  v52 = 0LL;
  LOBYTE(v60) = 0;
  v62 = 0LL;
  P = 0LL;
  Object = v4;
  DestinationString = 0LL;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4[39] + 40LL);
  }
  else
  {
    v6 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  if ( (unsigned int)(*(_DWORD *)(v6 + 300) - 789) <= 1 )
  {
    v8 = -1073741738;
    goto LABEL_5;
  }
  v13 = PiDetermineDeleteType((__int64)v1);
  v5 = v13;
  if ( v13 != 4 )
  {
    PnpRecordBlackboxPnpEventInformation((__int64)v1, v13, 0LL, 1);
  }
  v8 = PiCheckRemovalPreconditions(v5, (__int64)v1);
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  if ( v5 == 4 )
  {
    if ( (*(_DWORD *)(v6 + 396) & 0x80000) != 0 || (unsigned int)(*(_DWORD *)(v6 + 568) - 3) <= 1 )
    {
LABEL_118:
      v8 = 0;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(v6 + 560) & 0x10) == 0 )
    {
      v8 = -2147483608;
      PnpFinalizeVetoedRemove((__int64)v1, 8uLL, (UNICODE_STRING *)(v6 + 40));
      goto LABEL_5;
    }
  }
  else if ( !v5 && !(unsigned int)PipAreDriversLoaded(v6) )
  {
    v8 = PiProcessQueryRemoveNoFdo((__int64)v1);
    goto LABEL_5;
  }
  VetoBuffer = PiEventAllocateVetoBuffer(v5);
  v3 = VetoBuffer;
  if ( !VetoBuffer )
  {
    v26 = 0LL;
    v25 = 0LL;
    goto LABEL_49;
  }
  if ( (int)PnpBuildRemovalRelationList((__int64)v4, v5, (__int64)VetoBuffer, (unsigned int ***)&v52) < 0 )
  {
    v25 = *(unsigned int *)v3;
    v26 = (UNICODE_STRING *)(v3 + 8);
LABEL_49:
    PnpFinalizeVetoedRemove((__int64)v1, v25, v26);
    v8 = -2147483608;
    goto LABEL_5;
  }
  v15 = (unsigned int **)v52;
  v8 = PiEventBuildPdoList((unsigned int **)v52, v5, (__int64)v1, &v61, &v50, &v59, &v60);
  if ( v8 >= 0 )
  {
    v21 = PnpResizeTargetDeviceBlock(a1, v5);
    v1 = *a1;
    v8 = v21;
    if ( v21 >= 0 )
    {
      v22 = PiEventAreDeviceRelationsExcluded(v5);
      v8 = PnpCompileDeviceInstancePaths(v23, (__int64)v15, v22, &v62);
      if ( v5 == 3 )
      {
        PnpBuildUnsafeRemovalDeviceList(v24, v15, &P);
      }
    }
  }
  if ( v8 < 0 )
  {
    IopFreeRelationList(v15);
    if ( v8 != -2147483608 )
    {
      PnpFinalizeVetoedRemove((__int64)v1, 0LL, 0LL);
    }
    goto LABEL_5;
  }
  v10 = v61;
  if ( v59 )
  {
    PpProfileBeginHardwareProfileTransition(v60);
    for ( i = (int)(v10 - 1); i >= 0; --i )
    {
      v30 = *((_QWORD *)v50 + i);
      if ( v30 )
      {
        v31 = *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL);
      }
      else
      {
        v31 = 0LL;
      }
      if ( *(_DWORD *)(v31 + 568) == 1 )
      {
        PpProfileIncludeInHardwareProfileTransition(v31, 3);
      }
    }
    if ( v5 == 4 )
    {
      if ( (int)IoGetLegacyVetoList((const void **)&SourceString, v3) >= 0 && *(_DWORD *)v3 )
      {
        PpProfileCancelHardwareProfileTransition();
        IopFreeRelationList(v15);
        v32 = (_DWORD *)*((_QWORD *)v1 + 6);
        if ( v32 )
        {
          *v32 = *(_DWORD *)v3;
        }
        if ( *((_QWORD *)v1 + 7) )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          RtlCopyUnicodeString(*((PUNICODE_STRING *)v1 + 7), &DestinationString);
        }
        ExFreePoolWithTag((PVOID)SourceString, 0);
        SourceString = 0LL;
        goto LABEL_88;
      }
      if ( (int)PpProfileQueryHardwareProfileChange(v60, 0, v3, (UNICODE_STRING *)(v3 + 8)) < 0 )
      {
        PpProfileCancelHardwareProfileTransition();
        IopFreeRelationList(v15);
        v34 = *(unsigned int *)v3;
        v35 = (UNICODE_STRING *)(v3 + 8);
LABEL_92:
        PnpFinalizeVetoedRemove((__int64)v1, v34, v35);
LABEL_88:
        v8 = -2147483608;
        goto LABEL_5;
      }
      goto LABEL_40;
    }
  }
  if ( (v5 & 0xFFFFFFFB) == 0 )
  {
LABEL_40:
    v16 = 0;
    while ( 1 )
    {
      v17 = *v15;
      if ( v16 >= **v15 || !v17 )
      {
        break;
      }
      _mm_lfence();
      v18 = v16++;
      v19 = *(_QWORD *)&v17[6 * v18 + 4];
      if ( v19 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(v19 + 312) + 40LL);
      }
      else
      {
        v20 = 0LL;
      }
      PipSetDevNodeUserFlags(v20, 0x100u);
      v15 = (unsigned int **)v52;
    }
    v10 = v61;
    v8 = PiProcessQueryAndCancelRemoval(
           v5,
           (__int64)v1,
           v15,
           v61,
           (PVOID *)v50,
           (unsigned int *)v3,
           (const void **)&v62);
    if ( v8 >= 0 )
    {
      goto LABEL_14;
    }
    if ( v59 )
    {
      PpProfileCancelHardwareProfileTransition();
    }
    PnpTrackQueryRemoveDevices(v15, 0);
    IopFreeRelationList(v15);
LABEL_5:
    ExReleaseResourceLite(&IopDeviceTreeLock);
    ExReleaseResourceLite(&PiEngineLock);
    KeLeaveCriticalRegion();
    if ( v8 == -1073741738 )
    {
      goto LABEL_6;
    }
    goto LABEL_21;
  }
  if ( ((v5 - 3) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_15;
  }
  PiLogSurpriseRemoveEvent((__int64)v1, v5, (int **)v15);
  PnpDeleteLockedDeviceNodes((__int64)Object, v15, 3, 0, 0, 0, 0LL, 0LL);
LABEL_14:
  if ( v5 != 3 )
  {
LABEL_15:
    v11 = (__int128 *)&GUID_DEVICE_REMOVE_PENDING;
    goto LABEL_16;
  }
  v12 = P;
  if ( P )
  {
    PnpNotifyUserModeDeviceRemoval((__int64)v1, P, (__int128 *)&GUID_DEVICE_SURPRISE_REMOVAL, 0LL, 0LL, 0LL);
    ExFreePoolWithTag(v12, 'KpnP');
  }
  v11 = (__int128 *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE;
LABEL_16:
  PnpNotifyUserModeDeviceRemoval((__int64)v1, v62, v11, 0LL, 0LL, 0LL);
  PiSendTargetDeviceRemoveCompleteNotification((_QWORD **)v50, v10);
  if ( (*(_DWORD *)(v6 + 704) & 0x8000) != 0 && (*(_DWORD *)(v6 + 396) & 0x10) != 0 )
  {
    PnpFinalizeDeviceRemovalForReset(v6, v15);
  }
  if ( ((v5 - 2) & 0xFFFFFFFC) != 0
    || v5 == 4
    || (PnpInvalidateRelationsInList((int **)v15, v5, 1, 0),
        IopRemoveDeviceRelationsFromList(v15),
        ((v5 - 3) & 0xFFFFFFFD) != 0) )
  {
    v28 = Object;
    if ( *(_DWORD *)(v6 + 568) )
    {
      IopQueryDockRemovalInterface(Object, &v56);
      v29 = v56;
      if ( v56 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v56 + 8), 3LL);
      }
    }
    else
    {
      v29 = v56;
    }
    if ( v5 )
    {
      if ( v5 != 4 )
      {
        v36 = 0;
        goto LABEL_101;
      }
    }
    else
    {
      PipSetDevNodeFlags(v6, 0x2000000u);
    }
    v36 = 1;
LABEL_101:
    PnpDeleteLockedDeviceNodes((__int64)v28, v15, 2, v36, *((_DWORD *)v1 + 4), *((_DWORD *)v1 + 5), 0LL, 0LL);
    v37 = *(_DWORD *)(v6 + 560) >> 3;
    v38 = HIWORD(*(_DWORD *)(v6 + 560));
    LOBYTE(v37) = (*(_DWORD *)(v6 + 560) & 8) != 0;
    LOBYTE(v38) = HIWORD(*(_DWORD *)(v6 + 560)) & 1;
    v61 = v37;
    v60 = v38;
    if ( v5 == 4 )
    {
      if ( (_BYTE)v37 || (_BYTE)v38 )
      {
        v53 = 1LL;
        while ( IopEnumerateRelations(v15, (int *)&v53, &v57, 0LL, 0LL) )
        {
          if ( v57 )
          {
            v40 = *(_QWORD *)(v57 + 312);
            v41 = *(_QWORD *)(v40 + 40);
            if ( v41 )
            {
              PipSetDevNodeFlags(*(_QWORD *)(v40 + 40), 0x80000u);
              v42 = *(_QWORD ***)(v41 + 696);
              P = v42;
              if ( v42 )
              {
                IopFreeRelationList(v42[8]);
                *((_QWORD *)P + 8) = 0LL;
                *(_QWORD *)(v41 + 696) = 0LL;
              }
            }
          }
        }
        PnpUnlinkDeviceRemovalRelations(v43, (__int64)v15);
        PendingEjectRelations = PiEventAllocatePendingEjectRelations((__int64)v1, (__int64)v15, v59, v29);
        v45 = PendingEjectRelations;
        if ( PendingEjectRelations )
        {
          v46 = v60;
          v47 = v61;
          v48 = v59;
          *(_QWORD *)(v6 + 696) = PendingEjectRelations;
          LightestSystemStateForEject = PoGetLightestSystemStateForEject(
                                          v48,
                                          v47,
                                          v46,
                                          (_DWORD *)PendingEjectRelations + 23);
          if ( LightestSystemStateForEject >= 0 )
          {
            PpDevNodeUnlockTree(1);
            IopEjectDevice(Object, (__int64)v45);
            v8 = 259;
            goto LABEL_24;
          }
          v33 = 9LL;
          if ( LightestSystemStateForEject != -1073741090 )
          {
            v33 = 0LL;
          }
          PnpFinalizeVetoedRemove((__int64)v1, v33, 0LL);
          v45[6] = 0LL;
          *((_BYTE *)v45 + 89) = 0;
          v45[1] = v45;
          *v45 = v45;
          PnpProcessCompletedEject(v45);
          goto LABEL_88;
        }
        if ( v29 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v29 + 8), 1LL);
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v29 + 8));
        }
        if ( v59 )
        {
          PpProfileCancelHardwareProfileTransition();
        }
        PnpInvalidateRelationsInList((int **)v15, 4, 0, 1);
        PnpTrackQueryRemoveDevices(v15, 0);
        IopFreeRelationList(v15);
        v35 = 0LL;
        v34 = 0LL;
        goto LABEL_92;
      }
      PnpUnlinkDeviceRemovalRelations(v37, (__int64)v15);
      PnpTrackQueryRemoveDevices(v15, 0);
      IopFreeRelationList(v15);
    }
    else
    {
      PiRestartRemovalRelations((__int64)v1, (__int64)v15, (__int64)v28);
      PnpUnlinkDeviceRemovalRelations(v39, (__int64)v15);
      if ( !v5 )
      {
        PnpTrackQueryRemoveDevices(v15, 0);
      }
      IopFreeRelationList(v15);
      if ( v5 == 2 )
      {
        PnpNotifyUserModeDeviceRemoval((__int64)v1, v62, (__int128 *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE, 0LL, 0LL, 0LL);
      }
      else if ( !v5
             && (*((_DWORD *)v1 + 38) & 2) == 0
             && (*(_DWORD *)(v6 + 396) & 0x2000) != 0
             && *(_DWORD *)(v6 + 404) == 18 )
      {
        PipClearDevNodeProblem(v6);
        PnpRestartDeviceNode(v6);
        PnpRequestDeviceAction(*(PVOID *)(v6 + 32), 16, 1u, 0LL, 0LL, 0LL, 0LL);
      }
    }
    if ( v29 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v29 + 8), 1LL);
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v29 + 8));
    }
    goto LABEL_118;
  }
  PiEventRemovalPostSurpriseRemove((__int64)v1, v5, (__int64 *)&v52);
  ExReleaseResourceLite(&IopDeviceTreeLock);
  ExReleaseResourceLite(&PiEngineLock);
  KeLeaveCriticalRegion();
  PnpIsChainDereferenced((__int64 *)v50, v10, 0, 1, 0LL);
  v8 = 0;
LABEL_21:
  if ( v5 == 4 )
  {
LABEL_6:
    if ( !v3 )
    {
      goto LABEL_7;
    }
    goto LABEL_24;
  }
  if ( !v3 )
  {
    PnpRecordBlackboxPnpEventInformation((__int64)v1, v5, 0LL, 0);
    goto LABEL_7;
  }
  PnpRecordBlackboxPnpEventInformation((__int64)v1, v5, (__int64)v3, 0);
LABEL_24:
  if ( !PnpShutdownEvent.Header.SignalState )
  {
    ExFreePoolWithTag(*((PVOID *)v3 + 2), 'MpnP');
    *((_QWORD *)v3 + 2) = 0LL;
    ExFreePoolWithTag(v3, 'MpnP');
  }
LABEL_7:
  if ( v62 )
  {
    ExFreePoolWithTag(v62, 0);
  }
  if ( v50 )
  {
    ExFreePoolWithTag(v50, 0);
  }
  return (unsigned int)v8;
}
