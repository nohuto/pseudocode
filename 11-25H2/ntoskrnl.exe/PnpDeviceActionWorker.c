/*
 * XREFs of PnpDeviceActionWorker
 * Callers:
 *     PnpRequestDeviceAction
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     IoReportTargetDeviceChangeAsynchronous
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiConfigureDevice
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessDevNodeTree
 *     PiProcessClearDeviceProblem
 *     PiProcessDeviceResetAction
 *     PiProcessReenumeration
 *     PiProcessRequeryDeviceState
 *     PiProcessResourceRequirementsChanged
 *     PiProcessSetDeviceProblem
 *     PiProcessStartSystemDevices
 *     PiQueryPowerRelations
 *     PiRestartDevice
 *     PnpCompleteSystemStartProcess
 *     PnpDeleteDeviceActionRequest
 *     PnpLogActionQueueEvent
 *     PnpProcessRebalance
 *     PopDirectedDripsClearDisengageReason
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpProcessClearProblem
 */

void __fastcall PnpDeviceActionWorker()
{
  int v0; // r12d
  char v1; // r13
  char v2; // r15
  int v3; // r14d
  KIRQL v4; // al
  __int64 v5; // rsi
  KIRQL v6; // bl
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r13d
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v11; // rbx
  __int64 *v12; // rax
  __int64 *v13; // r15
  char v14; // r15
  signed __int64 v15; // rax
  signed __int64 v16; // rdx
  signed __int64 v17; // rtt
  int v18; // ebx
  KIRQL v19; // al
  KIRQL v20; // al
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int PowerRelations; // eax
  __int64 v32; // rbx
  KIRQL v33; // al
  KIRQL v34; // al
  int **v35; // rbx
  int *v36; // rax
  __int64 v37; // r12
  KIRQL v38; // al
  bool v39; // zf
  KIRQL v40; // r15
  KIRQL v41; // al
  int *v42; // rax
  _KEVENT *v43; // rcx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // eax
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // edx
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  char v62; // [rsp+48h] [rbp-19h]
  char v63; // [rsp+49h] [rbp-18h]
  char v64; // [rsp+4Ah] [rbp-17h]
  char v65; // [rsp+4Bh] [rbp-16h]
  int v66; // [rsp+4Ch] [rbp-15h]
  __int64 v67; // [rsp+50h] [rbp-11h] BYREF
  _OWORD NotificationStructure[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v69; // [rsp+78h] [rbp+17h]
  __int128 v70; // [rsp+80h] [rbp+1Fh] BYREF

  v67 = 0LL;
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v69 = 0LL;
  LOBYTE(v0) = 0;
  v66 = v0;
  v62 = 0;
  v70 = 0LL;
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, (__int64)KeGetCurrentThread());
  v1 = 0;
  v63 = 0;
  v2 = 0;
  PpDevNodeLockTree(1);
  while ( 1 )
  {
    v65 = 0;
    v3 = 0;
    v64 = 1;
    v4 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
    v5 = PnpEnumerationRequestList;
    v6 = v4;
    if ( (__int64 *)PnpEnumerationRequestList != &PnpEnumerationRequestList )
    {
      if ( *(__int64 **)(PnpEnumerationRequestList + 8) != &PnpEnumerationRequestList
        || (v7 = *(_QWORD *)PnpEnumerationRequestList,
            *(_QWORD *)(*(_QWORD *)PnpEnumerationRequestList + 8LL) != PnpEnumerationRequestList) )
      {
LABEL_71:
        __fastfail(3u);
      }
      PnpEnumerationRequestList = *(_QWORD *)PnpEnumerationRequestList;
      *(_QWORD *)(v7 + 8) = &PnpEnumerationRequestList;
      *(_BYTE *)(v5 + 84) = 1;
      goto LABEL_6;
    }
    if ( !(_BYTE)v0 && !v1 && !v2 )
    {
      break;
    }
    v5 = 0LL;
LABEL_6:
    KeReleaseSpinLock(&PnpSpinLock, v6);
    if ( v5 )
    {
      v8 = *(_QWORD *)&CPER_EMPTY_GUID.Data1 - *(_QWORD *)(v5 + 64);
      if ( *(_QWORD *)&CPER_EMPTY_GUID.Data1 == *(_QWORD *)(v5 + 64) )
      {
        v8 = *(_QWORD *)CPER_EMPTY_GUID.Data4 - *(_QWORD *)(v5 + 72);
      }
      v9 = 1;
      if ( v8 )
      {
        v65 = 1;
        v70 = *(_OWORD *)(v5 + 64);
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&v70;
      }
      CurrentThread = KeGetCurrentThread();
      v11 = (signed __int64 *)(v5 + 88);
      --CurrentThread->KernelApcDisable;
      v12 = KeAbPreAcquire(v5 + 88, 0LL, 0LL);
      v13 = v12;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 88), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 88), (char *)v12, v5 + 88);
      }
      if ( v13 )
      {
        *((_BYTE *)v13 + 10) = 1;
      }
      v14 = *(_BYTE *)(v5 + 96);
      _m_prefetchw(v11);
      v15 = *v11;
      v16 = *v11 - 16;
      if ( (*v11 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v16 = 0LL;
      }
      if ( (v15 & 2) != 0 || (v17 = *v11, v17 != _InterlockedCompareExchange64(v11, v16, v15)) )
      {
        ExfReleasePushLock((_QWORD *)(v5 + 88));
      }
      KeAbPostRelease(v5 + 88);
      KeLeaveCriticalRegion();
      v18 = *(_DWORD *)(v5 + 24);
      v19 = KeAcquireSpinLockRaiseToDpc(&qword_140F0F180);
      KeReleaseSpinLock(&qword_140F0F180, v19);
      v20 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
      dword_140F074FC = v18;
      if ( byte_140F07570 )
      {
        qword_140F07588 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      KeReleaseSpinLock(&qword_140F074F0, v20);
      *(_QWORD *)(v5 + 8) = v5;
      *(_QWORD *)v5 = v5;
      if ( PnpShutdownEvent.Header.SignalState )
      {
        v3 = -1073741431;
      }
      else if ( v14 )
      {
        v3 = -1073741536;
      }
      else
      {
        v21 = *(_QWORD *)(v5 + 16);
        v22 = v21 + 312;
        if ( v21 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v22 + 40LL);
        }
        else
        {
          v23 = 0LL;
        }
        if ( *(_DWORD *)(v23 + 300) != 790 )
        {
          if ( v21 )
          {
            v24 = *(_QWORD *)(*(_QWORD *)v22 + 40LL);
            if ( v24 )
            {
              ObfReferenceObjectWithTag(*(PVOID *)(v5 + 16), 'epnP');
              PnpLogActionQueueEvent(v24, *(_DWORD *)(v5 + 24), 1LL, 0);
            }
          }
          else
          {
            v24 = 0LL;
          }
          v25 = *(_DWORD *)(v5 + 24);
          if ( v25 <= 14 )
          {
            if ( v25 == 14 )
            {
              goto LABEL_93;
            }
            if ( v25 > 7 )
            {
              v26 = v25 - 8;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  v28 = v27 - 1;
                  if ( v28 )
                  {
                    v29 = v28 - 1;
                    if ( v29 )
                    {
                      v30 = v29 - 1;
                      if ( !v30 )
                      {
                        goto LABEL_37;
                      }
                      if ( v30 == 1 )
                      {
                        v48 = PiProcessResourceRequirementsChanged(v5);
                        v0 = (unsigned __int8)v0;
                        if ( v48 >= 0 )
                        {
                          v3 = v48;
                        }
                        else
                        {
                          v0 = 1;
                        }
                        v66 = v0;
LABEL_39:
                        if ( v24 )
                        {
                          PnpLogActionQueueEvent(v24, *(_DWORD *)(v5 + 24), 2LL, v3);
                          ObfDereferenceObjectWithTag(*(PVOID *)(v5 + 16), 'epnP');
                        }
                        goto LABEL_41;
                      }
LABEL_122:
                      v3 = -1073741823;
                      goto LABEL_39;
                    }
                    PowerRelations = PiProcessRequeryDeviceState(v5);
LABEL_38:
                    v3 = PowerRelations;
                    goto LABEL_39;
                  }
                }
              }
LABEL_93:
              PowerRelations = PiProcessReenumeration(v5);
LABEL_110:
              v64 = 0;
              goto LABEL_38;
            }
            if ( v25 == 7 )
            {
              v62 = 1;
              goto LABEL_39;
            }
            if ( !v25 )
            {
              LOBYTE(v66) = 1;
              goto LABEL_39;
            }
            v44 = v25 - 1;
            if ( v44 )
            {
              v45 = v44 - 1;
              if ( !v45 )
              {
                PowerRelations = PpProcessClearProblem(v5);
                goto LABEL_38;
              }
              v46 = v45 - 1;
              if ( v46 )
              {
                v47 = v46 - 2;
                if ( v47 )
                {
                  if ( v47 != 1 )
                  {
                    goto LABEL_122;
                  }
                  PowerRelations = PnpProcessRebalance(v5);
                }
                else
                {
                  v55 = *(_QWORD *)(v5 + 16);
                  if ( v55 )
                  {
                    v56 = *(_QWORD *)(*(_QWORD *)(v55 + 312) + 40LL);
                  }
                  else
                  {
                    v56 = 0LL;
                  }
                  PowerRelations = PiQueryPowerRelations(v56, 0);
                }
                goto LABEL_38;
              }
            }
LABEL_103:
            PowerRelations = PiProcessClearDeviceProblem(v5);
            goto LABEL_38;
          }
          if ( v25 > 21 )
          {
            v57 = v25 - 22;
            if ( v57 )
            {
              v58 = v57 - 1;
              if ( v58 )
              {
                v59 = v58 - 1;
                if ( v59 )
                {
                  v60 = v59 - 1;
                  if ( v60 )
                  {
                    v61 = v60 - 1;
                    if ( v61 )
                    {
                      if ( v61 != 1 )
                      {
                        goto LABEL_122;
                      }
                      PowerRelations = PiDmaGuardProcessUpdateConsoleLockStateAction(v5);
                    }
                    else
                    {
                      PowerRelations = PiProcessDeviceResetAction(v5);
                    }
                    goto LABEL_38;
                  }
                  goto LABEL_103;
                }
              }
            }
          }
          else if ( v25 != 21 )
          {
            v49 = v25 - 15;
            if ( !v49 )
            {
              PowerRelations = PiProcessSetDeviceProblem(v5);
              goto LABEL_38;
            }
            v50 = v49 - 1;
            if ( !v50 )
            {
LABEL_37:
              PowerRelations = PiRestartDevice(v5);
              goto LABEL_38;
            }
            v51 = v50 - 1;
            if ( v51 )
            {
              v52 = v51 - 1;
              if ( !v52 )
              {
                v63 = 1;
                goto LABEL_39;
              }
              v53 = v52 - 1;
              if ( v53 )
              {
                if ( v53 != 1 )
                {
                  goto LABEL_122;
                }
                v54 = 17;
              }
              else
              {
                DWORD1(NotificationStructure[1]) = 0;
                *(GUID *)((char *)NotificationStructure + 4) = GUID_TARGET_DEVICE_TRANSPORT_RELATIONS_CHANGED;
                LODWORD(NotificationStructure[0]) = 2359297;
                *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
                v69 = 0xFFFFFFFFLL;
                IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v5 + 16), NotificationStructure, 0LL, 0LL);
                v54 = 21;
              }
              PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent(*(_QWORD *)(v5 + 16), v54);
              goto LABEL_39;
            }
            PowerRelations = PiProcessStartSystemDevices(v5);
            goto LABEL_110;
          }
          PowerRelations = PiConfigureDevice(v5, v23, v21);
          goto LABEL_38;
        }
        v3 = -1073741823;
      }
LABEL_41:
      v32 = *(unsigned int *)(v5 + 24);
      v33 = KeAcquireSpinLockRaiseToDpc(&qword_140F0F180);
      KeReleaseSpinLock(&qword_140F0F180, v33);
      v34 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
      if ( byte_140F07570 )
      {
        *(&PopDirectedDripsDiagSessionContext + v32 + 26) = (char *)*(&PopDirectedDripsDiagSessionContext + v32 + 26)
                                                          + *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                          - qword_140F07588;
        qword_140F07588 = 0LL;
      }
      dword_140F074FC = 28;
      KeReleaseSpinLock(&qword_140F074F0, v34);
      do
      {
        v35 = *(int ***)v5;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 )
        {
          goto LABEL_71;
        }
        v36 = *v35;
        if ( *((int ***)*v35 + 1) != v35 )
        {
          goto LABEL_71;
        }
        *(_QWORD *)v5 = v36;
        *((_QWORD *)v36 + 1) = v5;
        v37 = *((unsigned int *)v35 + 6);
        v38 = KeAcquireSpinLockRaiseToDpc(&qword_140F0F180);
        v39 = dword_140F0F188-- == 1;
        v40 = v38;
        if ( v39 )
        {
          PopDirectedDripsClearDisengageReason(4);
        }
        KeReleaseSpinLock(&qword_140F0F180, v40);
        v41 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
        if ( !--dword_140F074F8 && byte_140F07570 )
        {
          qword_140F07578 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F07580;
          qword_140F07580 = 0LL;
        }
        --*((_DWORD *)&PopDirectedDripsDiagSessionContext + v37 + 16);
        KeReleaseSpinLock(&qword_140F074F0, v41);
        v42 = v35[7];
        if ( v42 )
        {
          *v42 = v3;
        }
        v43 = (_KEVENT *)v35[6];
        if ( v43 )
        {
          KeSetEvent(v43, 0, 0);
        }
        if ( v35 == (int **)v5 )
        {
          v9 = 0;
          if ( v64 )
          {
            ObfDereferenceObjectWithTag(v35[2], 'tlfD');
          }
        }
        PnpDeleteDeviceActionRequest(v35);
      }
      while ( v9 );
      v0 = v66;
      v1 = v62;
      v2 = v63;
      if ( v65 )
      {
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
      }
    }
    else if ( (_BYTE)v0 || v1 )
    {
      LODWORD(v67) = 3;
      BYTE4(v67) = PnPBootDriversInitialized;
      ObfReferenceObjectWithTag(*((PVOID *)IopRootDeviceNode + 4), 'tlfD');
      PipProcessDevNodeTree((__int64)IopRootDeviceNode, 0LL, (__int64)&v67, v1 == 0 ? 3 : 0, v0, 0, 0);
      LOBYTE(v0) = 0;
      v62 = 0;
      v66 = v0;
      v1 = 0;
    }
    else
    {
      PnpCompleteSystemStartProcess();
      v2 = 0;
      v63 = 0;
    }
  }
  PnpEnumerationInProgress = 0;
  KeSetEvent(&PnpEnumerationLock, 0, 0);
  KeReleaseSpinLock(&PnpSpinLock, v6);
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, 0LL);
  PpDevNodeUnlockTree(1);
}
