/*
 * XREFs of NvmeAdapterPowerUpDeviceCompletionLastStep
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletion
 *     NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterRestart
 *     NvmeAdapterStorMQPowerUpDeviceLastStepA
 *     NvmeAdapterStorMQPowerUpDeviceLastStepB
 *     NvmeAdapterUnlock
 *     NvmeNamespaceIdleState
 *     NvmeNamespaceProcessSetDevicePowerIrp
 *     StorSetDevicePowerState
 */

void __fastcall NvmeAdapterPowerUpDeviceCompletionLastStep(__int64 a1, __int64 a2)
{
  bool v2; // zf
  POWER_STATE v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int *v9; // rax
  __int64 v10; // rcx
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r15
  char v14; // bl
  unsigned __int8 v15; // r11
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // r14
  char *v19; // r11
  char v20; // r13
  unsigned int v21; // r12d
  unsigned int *v22; // r15
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rcx
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  unsigned __int8 v31; // al
  char v32; // al
  __int64 v33; // rcx
  PSLIST_ENTRY v34; // rax
  __int64 v35; // rbx
  _SLIST_ENTRY *Next; // rcx
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // rbx
  char v40; // [rsp+60h] [rbp-29h]
  unsigned __int8 v41; // [rsp+61h] [rbp-28h]
  char v42; // [rsp+62h] [rbp-27h]
  unsigned int v43; // [rsp+64h] [rbp-25h]
  int v44; // [rsp+68h] [rbp-21h]
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+70h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  GUID Guid; // [rsp+98h] [rbp+Fh] BYREF

  v2 = (*(_BYTE *)(a1 + 416) & 0x40) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v2 && *(int *)(a2 + 48) >= 0 )
  {
    NvmeAdapterStorMQPowerUpDeviceLastStepA(a1, a2);
  }
  NvmeAdapterUnlock(a1);
  NvmeAdapterRestart(a1);
  v5.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(a2 + 184) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 120LL), &LockHandle);
  *(POWER_STATE *)(*(_QWORD *)(a1 + 160) + 68LL) = v5;
  StorSetDevicePowerState(*(_DEVICE_OBJECT **)(a1 + 8), v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 176LL) & 0x200) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 584);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = *(_DWORD *)(v6 + 12);
    Parameters.ConnectionContext.Generic = *(PVOID *)v6;
    IoReportInterruptActive(&Parameters);
  }
  v2 = StorEtwLoggingEnabled == 0;
  v44 = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 48) = v44;
  *(_BYTE *)(a2 + 141) = -84;
  if ( !v2 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v8 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v8 == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_74;
      }
      v11 = &EventNonReadWriteRequestComplete;
      goto LABEL_73;
    }
    if ( *(_BYTE *)v8 != 15 )
    {
      if ( *(_BYTE *)v8 != 27 )
      {
        goto LABEL_74;
      }
      if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v9 = *(unsigned int **)(a2 + 56);
          if ( v9 )
          {
            v10 = *v9;
          }
          else
          {
            v10 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v10, v8, &Guid, a2, v10, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_74;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_74;
      }
      v11 = &EventPnpRequestComplete;
LABEL_73:
      McTemplateK0pd_EtwWriteTransfer(v7, v11, &Guid, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_74;
    }
    if ( byte_140176521 >= 0 )
    {
      goto LABEL_74;
    }
    v12 = *(_QWORD *)(v8 + 8);
    v13 = 0;
    v14 = 0;
    v42 = 0;
    v15 = 0;
    v40 = 0;
    v16 = 0LL;
    v41 = 0;
    v17 = 0;
    v18 = 0;
    if ( *(_BYTE *)(v12 + 2) != 40 )
    {
      v25 = *(_BYTE *)(v12 + 72);
      v16 = *(_BYTE **)(v12 + 32);
      v17 = *(_BYTE *)(v12 + 11);
      v13 = *(_BYTE *)(v12 + 4);
      if ( *(_BYTE *)(v12 + 2) )
      {
        goto LABEL_74;
      }
      goto LABEL_49;
    }
    v19 = 0LL;
    v20 = 0;
    if ( !*(_DWORD *)(v12 + 20) )
    {
      v21 = 0;
      v43 = *(_DWORD *)(v12 + 56);
      if ( v43 )
      {
        v22 = (unsigned int *)(v12 + 120);
        do
        {
          v23 = *v22;
          if ( (unsigned int)v23 >= 0x80 )
          {
            v24 = *(unsigned int *)(v12 + 16);
            if ( (unsigned int)v23 < (unsigned int)v24 )
            {
              if ( *(_DWORD *)(v23 + v12) == 64 )
              {
                if ( v23 + 40 <= v24 )
                {
                  if ( *(_BYTE *)(v23 + v12 + 10) )
                  {
                    v19 = (char *)((unsigned int)v23 + v12 + 24);
                  }
                  v16 = *(_BYTE **)(v23 + v12 + 16);
                  goto LABEL_33;
                }
              }
              else if ( *(_DWORD *)(v23 + v12) == 65 )
              {
                if ( v23 + 56 <= v24 )
                {
                  v20 = 1;
                  if ( *(_BYTE *)(v23 + v12 + 10) )
                  {
                    v19 = (char *)((unsigned int)v23 + v12 + 24);
                  }
                  v16 = *(_BYTE **)((unsigned int)v23 + v12 + 16);
                  v17 = *(_BYTE *)((unsigned int)v23 + v12 + 9);
                  v42 = *(_BYTE *)(v23 + v12 + 8);
                }
              }
              else if ( *(_DWORD *)(v23 + v12) == 66 && v23 + 40 <= v24 )
              {
                if ( *(_DWORD *)(v23 + v12 + 12) )
                {
                  v19 = (char *)(v23 + v12 + 32);
                }
                v16 = *(_BYTE **)(v23 + v12 + 24);
LABEL_33:
                v13 = *(_BYTE *)(v23 + v12 + 8);
                v17 = *(_BYTE *)(v23 + v12 + 9);
                goto LABEL_42;
              }
              if ( v20 )
              {
                break;
              }
            }
          }
          ++v21;
          ++v22;
        }
        while ( v21 < v43 );
        v13 = v42;
LABEL_42:
        v14 = 0;
      }
      if ( v19 )
      {
        v25 = *v19;
        v15 = 0;
LABEL_49:
        if ( ((v25 - 8) & 0x5D) == 0 )
        {
          v26 = *(_BYTE *)(v12 + 3);
          if ( v26 == 1 || !v16 || !v17 )
          {
            goto LABEL_69;
          }
          LOBYTE(v12) = 0;
          v27 = &v16[v17];
          v28 = v16 + 8;
          if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
          {
            if ( v28 <= v27 )
            {
              LOBYTE(v12) = 1;
              v14 = v16[2];
              v18 = v16[1] & 0xF;
              v15 = v16[3];
            }
          }
          else
          {
            if ( v28 <= v27 )
            {
              v18 = v16[2] & 0xF;
              v29 = v17;
              if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
              {
                v29 = (unsigned __int8)v16[7] + 8;
              }
              v12 = (unsigned __int64)&v16[v29];
              if ( (unsigned __int64)(v16 + 13) > v12 )
              {
                v30 = 0;
              }
              else
              {
                v30 = v16[12];
              }
              v40 = v30;
              if ( (unsigned __int64)(v16 + 14) > v12 )
              {
                v31 = 0;
              }
              else
              {
                v31 = v16[13];
              }
              v41 = v31;
              LOBYTE(v12) = 1;
            }
            v15 = v41;
            v14 = v40;
          }
          if ( (_BYTE)v12 )
          {
            v32 = v14;
            v33 = v15;
          }
          else
          {
LABEL_69:
            v18 = 0;
            v32 = 0;
            v33 = 0LL;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v33, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v26, v13, v18, v32, v33, a2);
        }
      }
    }
  }
LABEL_74:
  IofCompleteRequest((PIRP)a2, 0);
  if ( v44 >= 0 )
  {
    while ( 1 )
    {
      v34 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 160) + 96LL));
      if ( !v34 )
      {
        break;
      }
      v35 = (__int64)&v34[-9];
      Next = v34[-1].Next;
      v37 = BYTE2(Next[3].Next);
      if ( (v37 & 2) != 0 )
      {
        v38 = *((_QWORD *)&Next[3].Next + 1);
        BYTE2(Next[3].Next) = v37 & 0xFD;
        *(_QWORD *)(*(_QWORD *)(v35 + 128) + 56LL) = 0LL;
        NvmeNamespaceProcessSetDevicePowerIrp(v35, v38, 1);
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 120));
      }
      else if ( (v37 & 1) != 0 )
      {
        BYTE2(Next[3].Next) = v37 & 0xFE;
        NvmeNamespaceIdleState((_SLIST_ENTRY *)v35, 0, *(unsigned __int16 *)(*(_QWORD *)(v35 + 128) + 48LL));
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
    {
      v39 = *(_QWORD *)(a1 + 1136);
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        **(_QWORD **)(*(_QWORD *)(v39 + 1288) + 40LL) = KeQueryUnbiasedInterruptTime();
      }
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v39 + 1288) + 40LL) + 192LL),
              1,
              0) )
      {
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(*(_QWORD *)(v39 + 1288) + 40LL) + 128LL),
          (LARGE_INTEGER)-50000000LL,
          0x7D0u,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(*(_QWORD *)(v39 + 1288) + 40LL) + 64LL));
      }
    }
    else if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
    {
      NvmeAdapterStorMQPowerUpDeviceLastStepB(a1);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 152));
}
