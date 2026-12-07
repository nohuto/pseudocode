/*
 * XREFs of NvmeNamespaceProcessSetDevicePowerIrpComplete
 * Callers:
 *     NvmeNamespaceProcessSetDevicePowerIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterPoFxSetDeviceIdleTimeout
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespacePoFxD0Completion
 *     NvmeNamespaceReleasePoFx
 *     NvmeNamespaceUnlockIoQueue
 *     StorRestartDeviceIoQueue
 *     StorRestartDeviceIoQueue2
 *     StorRestartDeviceIoQueue3WithReason
 *     StorSetDevicePowerState
 */

__int64 __fastcall NvmeNamespaceProcessSetDevicePowerIrpComplete(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // edi
  _QWORD *v6; // r14
  POWER_STATE *v7; // rax
  __int64 v8; // rcx
  POWER_STATE v9; // ebx
  int v10; // r15d
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // edx
  __int64 v18; // rdx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  char v25; // r14
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // r11
  char v29; // r13
  char v30; // r12
  char *v31; // rbx
  unsigned int v32; // r15d
  unsigned __int64 v33; // rbp
  __int64 v34; // r8
  int v35; // ecx
  char v36; // cl
  char v37; // r8
  _BYTE *v38; // rax
  unsigned int v39; // eax
  unsigned __int64 v40; // r8
  char v41; // al
  char v43; // [rsp+60h] [rbp-78h]
  unsigned int v44; // [rsp+64h] [rbp-74h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-70h] BYREF
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  v6 = *(_QWORD **)(v3 + 128);
  v7 = *(POWER_STATE **)(a2 + 184);
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(_QWORD *)(a1 + 128);
  v9.SystemState = v7[6].SystemState;
  v10 = *(_DWORD *)(v8 + 72);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 88), &LockHandle);
  *(POWER_STATE *)(*(_QWORD *)(a1 + 128) + 72LL) = v9;
  StorSetDevicePowerState(*(_DEVICE_OBJECT **)(a1 + 8), v9);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 128) + 72LL);
  if ( v11 == 1 )
  {
    NvmeNamespaceUnlockIoQueue(a1);
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      StorRestartDeviceIoQueue3WithReason(v12, 0);
    }
    else if ( FeatureFixFUAForReadIoPerf )
    {
      StorRestartDeviceIoQueue2(v12);
    }
    else
    {
      StorRestartDeviceIoQueue(*(_QWORD *)(a1 + 256));
    }
    if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
    {
      NvmeNamespacePoFxD0Completion(v14, v13, v15, a1);
      if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v10 != 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6[20] + 116LL));
      }
      if ( (*(_DWORD *)(v6[20] + 176LL) & 0x20) == 0 )
      {
        goto LABEL_22;
      }
      v17 = -1;
LABEL_21:
      NvmeAdapterPoFxSetDeviceIdleTimeout(v6, v17, v16, 1);
LABEL_22:
      NvmeNamespaceReleasePoFx(a1);
    }
  }
  else if ( v11 == 4 && NvmeNamespaceCheckAndAcquirePoFx(a1) )
  {
    if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v10 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6[20] + 116LL));
    }
    v18 = v6[20];
    if ( (*(_DWORD *)(v18 + 176) & 0x20) == 0 || *(_DWORD *)(v18 + 116) != *(_DWORD *)(*(_QWORD *)(a1 + 16) + 656LL) )
    {
      goto LABEL_22;
    }
    v17 = 0;
    goto LABEL_21;
  }
  v19 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v19 )
  {
    goto LABEL_85;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_85;
    }
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_84;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_85;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v22 = *(int **)(a2 + 56);
        if ( v22 )
        {
          v5 = *v22;
        }
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_85;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v23 = &EventPnpRequestComplete;
LABEL_84:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_85;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_85;
  }
  v24 = *(_QWORD *)(v21 + 8);
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(v24 + 2) != 40 )
  {
    v36 = *(_BYTE *)(v24 + 72);
    v26 = *(_BYTE **)(v24 + 32);
    v27 = *(_BYTE *)(v24 + 11);
    v25 = *(_BYTE *)(v24 + 4);
    if ( *(_BYTE *)(v24 + 2) )
    {
      goto LABEL_85;
    }
LABEL_63:
    LOBYTE(v20) = v36 - 8;
    if ( (v20 & 0x5D) != 0 )
    {
      goto LABEL_85;
    }
    if ( *(_BYTE *)(v24 + 3) == 1 || !v26 || !v27 )
    {
      goto LABEL_80;
    }
    v37 = 0;
    v20 = (unsigned __int64)&v26[v27];
    v38 = v26 + 8;
    if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_78;
      }
      v29 = v26[2];
      v28 = v26[1] & 0xF;
      v30 = v26[3];
    }
    else
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_78;
      }
      v28 = v26[2] & 0xF;
      v39 = v27;
      if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
      {
        v39 = (unsigned __int8)v26[7] + 8;
      }
      v20 = (unsigned __int64)(v26 + 13);
      v40 = (unsigned __int64)&v26[v39];
      if ( (unsigned __int64)(v26 + 13) <= v40 )
      {
        v29 = v26[12];
      }
      if ( (unsigned __int64)(v26 + 14) <= v40 )
      {
        v30 = *(_BYTE *)v20;
      }
    }
    v37 = 1;
LABEL_78:
    if ( v37 )
    {
      LOBYTE(v5) = v29;
      v41 = v30;
LABEL_81:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v20,
        v24,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v24 + 3),
        v25,
        v28,
        v5,
        v41,
        a2);
      goto LABEL_85;
    }
LABEL_80:
    v28 = 0;
    v41 = 0;
    goto LABEL_81;
  }
  v31 = 0LL;
  v43 = 0;
  if ( *(_DWORD *)(v24 + 20) )
  {
    goto LABEL_85;
  }
  v32 = 0;
  v44 = *(_DWORD *)(v24 + 56);
  if ( !v44 )
  {
    goto LABEL_60;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v24 + 4LL * v32 + 120);
    if ( (unsigned int)v20 >= 0x80 )
    {
      v33 = *(unsigned int *)(v24 + 16);
      if ( (unsigned int)v20 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_54:
    if ( ++v32 >= v44 )
    {
      goto LABEL_60;
    }
  }
  v34 = (unsigned int)v20;
  v35 = *(_DWORD *)(v20 + v24) - 64;
  if ( v35 )
  {
    v20 = (unsigned int)(v35 - 1);
    if ( (_DWORD)v20 )
    {
      if ( (_DWORD)v20 == 1 )
      {
        v20 = v34 + 40;
        if ( v34 + 40 <= v33 )
        {
          if ( *(_DWORD *)(v34 + v24 + 12) )
          {
            v31 = (char *)(v34 + v24 + 32);
          }
          v26 = *(_BYTE **)(v34 + v24 + 24);
          goto LABEL_59;
        }
      }
    }
    else
    {
      v20 = v34 + 56;
      if ( v34 + 56 <= v33 )
      {
        v43 = 1;
        if ( *(_BYTE *)(v34 + v24 + 10) )
        {
          v31 = (char *)(v34 + v24 + 24);
        }
        v25 = *(_BYTE *)(v34 + v24 + 8);
        v26 = *(_BYTE **)(v34 + v24 + 16);
        v27 = *(_BYTE *)(v34 + v24 + 9);
      }
    }
    goto LABEL_53;
  }
  v20 = v34 + 40;
  if ( v34 + 40 > v33 )
  {
LABEL_53:
    if ( v43 )
    {
      goto LABEL_60;
    }
    goto LABEL_54;
  }
  if ( *(_BYTE *)(v34 + v24 + 10) )
  {
    v31 = (char *)(v34 + v24 + 24);
  }
  v26 = *(_BYTE **)(v34 + v24 + 16);
LABEL_59:
  v27 = *(_BYTE *)(v34 + v24 + 9);
  v25 = *(_BYTE *)(v34 + v24 + 8);
LABEL_60:
  if ( v31 )
  {
    v36 = *v31;
    goto LABEL_63;
  }
LABEL_85:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
