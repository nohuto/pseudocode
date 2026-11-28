/*
 * XREFs of ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer @ 0x140006C80 (McTemplateK0q_EtwWriteTransfer.c)
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     PmDecrementPendingPartitionsCount @ 0x14000BA80 (PmDecrementPendingPartitionsCount.c)
 *     PmDeletePartition @ 0x14000BC50 (PmDeletePartition.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000DC34 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000E62C (-PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000E900 (-PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000ED58 (-PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000EF14 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x14000F404 (-PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z.c)
 *     McTemplateK0qdq_EtwWriteTransfer @ 0x14000F844 (McTemplateK0qdq_EtwWriteTransfer.c)
 *     PmCollectTelemetry @ 0x14002525C (PmCollectTelemetry.c)
 *     PmFreeTelemetry @ 0x140025AF4 (PmFreeTelemetry.c)
 *     PmSendTelemetry @ 0x140025B90 (PmSendTelemetry.c)
 *     ?PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x140029020 (-PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14002ABFC (-PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14002B1E0 (-PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rsi
  int v3; // r13d
  _DWORD *v4; // rdi
  _DWORD *v5; // r14
  int v6; // r12d
  int v7; // r15d
  int v8; // edx
  int v9; // r8d
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  bool v13; // zf
  __int64 ***v14; // rcx
  __int64 ****v15; // rax
  __int64 v16; // rax
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v18; // rbx
  int v19; // edx
  _QWORD *v20; // rcx
  __int64 ***v21; // rax
  __int64 ***v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 ****v27; // rbx
  int v28; // eax
  bool v29; // zf
  int v30; // edx
  char v31; // bl
  __int64 **v32; // r14
  __int64 *v33; // rax
  __int64 **v34; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 *v36; // rax
  __int64 *v37; // rcx
  __int64 *v38; // rdx
  __int64 *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  PVOID P; // [rsp+30h] [rbp-39h] BYREF
  __int64 **v45; // [rsp+38h] [rbp-31h] BYREF
  __int64 ***v46; // [rsp+40h] [rbp-29h]
  struct _LIST_ENTRY v47; // [rsp+48h] [rbp-21h] BYREF
  __int64 *v48; // [rsp+58h] [rbp-11h] BYREF
  __int64 **v49; // [rsp+60h] [rbp-9h]
  __int64 *v50; // [rsp+68h] [rbp-1h] BYREF
  __int64 **v51; // [rsp+70h] [rbp+7h]
  __int64 v52; // [rsp+78h] [rbp+Fh] BYREF
  __int64 **v53; // [rsp+80h] [rbp+17h]
  char v54; // [rsp+D0h] [rbp+67h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+77h]
  int v56; // [rsp+E8h] [rbp+7Fh]

  v2 = DeviceObject[8];
  v47.Blink = &v47;
  v3 = 0;
  v56 = 0;
  P = 0LL;
  v47.Flink = &v47;
  v4 = (_DWORD *)(v2 + 512);
  v54 = 0;
  v51 = &v50;
  v50 = (__int64 *)&v50;
  v53 = (__int64 **)&v52;
  v52 = (__int64)&v52;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  v46 = &v45;
  v45 = (__int64 **)&v45;
LABEL_2:
  v5 = v4;
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  v6 = 0;
  v7 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qdq_EtwWriteTransfer(*v4, v8, v9, *(_DWORD *)(v2 + 168), *v4, ++v56);
  v10 = *(_QWORD **)(v2 + 896);
  v11 = (_QWORD *)*v10;
  while ( v10 != (_QWORD *)(v2 + 896) )
  {
    *((_DWORD *)v10 - 2) = 0;
    if ( (*(_DWORD *)(v2 + 512) & 0x10) != 0 || (*(_DWORD *)(v10 - 13) & 4) != 0 )
    {
      *(_DWORD *)(v2 + 512) |= 0x400u;
      *((_DWORD *)v10 - 26) |= 8u;
      v24 = *v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v10 )
        goto LABEL_105;
      v25 = (_QWORD *)v10[1];
      if ( (_QWORD *)*v25 != v10 )
        goto LABEL_105;
      *v25 = v24;
      *(_QWORD *)(v24 + 8) = v25;
      if ( (*(_DWORD *)(v10 - 13) & 2) != 0 )
      {
        *((_DWORD *)v10 - 26) &= ~2u;
        ++v3;
      }
      v26 = v46;
      v27 = (__int64 ****)(v10 - 3);
      if ( *v46 != (__int64 **)&v45 )
LABEL_105:
        __fastfail(3u);
      v27[1] = v46;
      *v27 = &v45;
      *v26 = v27;
      v46 = (__int64 ***)v27;
    }
    else
    {
      v13 = (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline() == 0;
      v12 = *(_DWORD *)(v2 + 512);
      if ( v13 )
      {
        if ( (v12 & 8) != 0 )
          goto LABEL_12;
        v13 = (*(_DWORD *)(v2 + 512) & 0x200) == 0;
      }
      else
      {
        if ( (v12 & 8) != 0 || (*(_DWORD *)(v2 + 512) & 0x200) != 0 )
        {
LABEL_12:
          if ( *(v10 - 4) )
          {
            v14 = v46;
            v15 = (__int64 ****)(v10 - 3);
            if ( *v46 != (__int64 **)&v45 )
              goto LABEL_105;
            *v15 = &v45;
            v15[1] = v14;
            *v14 = (__int64 **)v15;
            v46 = (__int64 ***)(v10 - 3);
          }
          *((_DWORD *)v10 - 26) &= 0xFFFFFEFE;
          if ( (*(_DWORD *)(v10 - 13) & 2) != 0 )
          {
            *((_DWORD *)v10 - 26) &= ~2u;
            ++v3;
          }
          goto LABEL_41;
        }
        v13 = (*(_QWORD *)(v2 + 528) & 0x40) == 0;
      }
      if ( !v13 || (*(_DWORD *)(v10 - 13) & 0x100) != 0 )
        goto LABEL_12;
      if ( (*(_DWORD *)(v2 + 512) & 0x1E0) != 0 )
      {
        if ( *(v10 - 4) || (v16 = *(v10 - 14)) != 0 && *(_QWORD *)(v16 + 112) )
        {
          Blink = v47.Blink;
          v18 = (_LIST_ENTRY *)(v10 - 3);
          if ( v47.Blink->Flink != &v47 )
            goto LABEL_105;
          v18->Blink = v47.Blink;
          v18->Flink = &v47;
          Blink->Flink = v18;
          v47.Blink = v18;
        }
      }
      else
      {
        v19 = *(_DWORD *)(v10 - 13) & 0x30;
        if ( v19 )
        {
          *(_DWORD *)(v2 + 512) |= 0x400u;
          if ( *(v10 - 4) )
          {
            v20 = v49;
            v21 = (__int64 ***)(v10 - 3);
            if ( *v49 != (__int64 *)&v48 )
              goto LABEL_105;
            v21[1] = v49;
            *v21 = &v48;
            *v20 = v21;
            v49 = (__int64 **)(v10 - 3);
          }
          *((_DWORD *)v10 - 26) &= ~v19;
          *((_DWORD *)v10 - 2) |= v19;
          v7 |= v19;
        }
        else if ( (*(_DWORD *)(v10 - 13) & 1) == 0 && (*(_DWORD *)(v10 - 13) & 0x40) == 0 )
        {
          *(_DWORD *)(v2 + 512) |= 0x400u;
          v22 = (__int64 ***)(v10 - 3);
          v23 = v51;
          if ( *v51 != (__int64 *)&v50 )
            goto LABEL_105;
          v22[1] = v51;
          *v22 = &v50;
          *v23 = v22;
          v51 = (__int64 **)(v10 - 3);
          *((_DWORD *)v10 - 26) |= 2u;
          ++*(_DWORD *)(v2 + 880);
          *((_DWORD *)v10 - 26) |= 1u;
        }
      }
    }
LABEL_41:
    v10 = v11;
    v11 = (_QWORD *)*v11;
  }
  v13 = (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline() == 0;
  v4 = v5;
  v28 = *v5;
  if ( v13 )
  {
    if ( (v28 & 0x10) == 0 )
    {
      v29 = (*v5 & 0x200) == 0;
      goto LABEL_49;
    }
    goto LABEL_52;
  }
  if ( (v28 & 0x10) != 0 || (*v5 & 0x200) != 0 )
    goto LABEL_52;
  v29 = (*(_QWORD *)(v2 + 528) & 0x40) == 0;
LABEL_49:
  if ( !v29 )
  {
LABEL_52:
    if ( (*v5 & 4) != 0 )
    {
      v6 = 16;
      *(_DWORD *)(v2 + 512) = *v5 & 0xFFFFFFFB;
    }
  }
  else if ( (*v5 & 4) == 0 )
  {
    v6 = 4;
    *(_DWORD *)(v2 + 512) = *v5 | 4;
    ++v3;
    ++*(_DWORD *)(v2 + 880);
  }
  v30 = *v5 & 0x7E0;
  if ( v30 )
  {
    *(_DWORD *)(v2 + 512) = *v5 & ~v30;
    v6 |= v30;
  }
  if ( v47.Flink == &v47 && !v6 && v50 == (__int64 *)&v50 && !v7 && v48 == (__int64 *)&v48 && v45 == (__int64 **)&v45 )
  {
    *(_BYTE *)(v2 + 816) = 0;
    KeSetEvent((PRKEVENT)(v2 + 824), 0, 0);
    v31 = 1;
    v54 = 1;
  }
  else
  {
    v31 = v54;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), NewIrql);
  if ( (v6 & 0x400) != 0 )
    PmCollectTelemetry(v2, &P);
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  if ( !v31 )
  {
    while ( 1 )
    {
      v32 = v45;
      if ( v45 == (__int64 **)&v45 )
        break;
      if ( v45[1] != (__int64 *)&v45 )
        goto LABEL_105;
      v33 = *v45;
      if ( (__int64 **)(*v45)[1] != v45 )
        goto LABEL_105;
      v45 = (__int64 **)*v45;
      v33[1] = (__int64)&v45;
      PmTakePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v32 - 15), (v6 & 0x10) != 0);
      if ( (*(_DWORD *)(v32 - 10) & 8) != 0 )
      {
        v34 = v53;
        if ( *v53 != &v52 )
          goto LABEL_105;
        v32[1] = (__int64 *)v53;
        *v32 = &v52;
        *v34 = (__int64 *)v32;
        v53 = v32;
      }
    }
    if ( (v6 & 0x10) != 0 )
      PmTakeDisk((struct _DEVICE_EXTENSION *)v2);
    if ( (v6 & 0x40) != 0 )
      PmQueryDepends((struct _DEVICE_EXTENSION *)v2, &v47);
    if ( (v6 & 0x80u) != 0 )
      PmPowerChanged((struct _DEVICE_EXTENSION *)v2, &v47);
    if ( (v6 & 0x20) != 0 )
      PmSplitAndRedirect((struct _DEVICE_EXTENSION *)v2, &v47);
    if ( (v6 & 0x100) != 0 )
      PmQueryVeto((struct _DEVICE_EXTENSION *)v2, &v47);
    if ( P )
    {
      PmSendTelemetry();
      PmFreeTelemetry(P);
      P = 0LL;
    }
    while ( v47.Flink != &v47 )
    {
      if ( v47.Flink->Blink != &v47 )
        goto LABEL_105;
      Flink = v47.Flink->Flink;
      if ( v47.Flink->Flink->Blink != v47.Flink )
        goto LABEL_105;
      v47.Flink = v47.Flink->Flink;
      Flink->Blink = &v47;
    }
    while ( 1 )
    {
      v36 = v48;
      if ( v48 == (__int64 *)&v48 )
        break;
      if ( (__int64 **)v48[1] != &v48 )
        goto LABEL_105;
      v37 = (__int64 *)*v48;
      if ( *(__int64 **)(*v48 + 8) != v48 )
        goto LABEL_105;
      v48 = (__int64 *)*v48;
      v37[1] = (__int64)&v48;
      if ( (v36[2] & 0x10) != 0 )
        PmPartitionChanged((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v36 - 15));
    }
    if ( (v6 & 4) != 0 )
      PmGiveDisk((struct _DEVICE_EXTENSION *)v2);
    while ( 1 )
    {
      v38 = v50;
      if ( v50 == (__int64 *)&v50 )
        goto LABEL_2;
      if ( (__int64 **)v50[1] != &v50 )
        goto LABEL_105;
      v39 = (__int64 *)*v50;
      if ( *(__int64 **)(*v50 + 8) != v50 )
        goto LABEL_105;
      v50 = (__int64 *)*v50;
      v39[1] = (__int64)&v50;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v38 - 15));
    }
  }
  PmDecrementPendingPartitionsCount(v2, v3);
  while ( 1 )
  {
    v42 = v52;
    if ( (__int64 *)v52 == &v52 )
      break;
    if ( *(__int64 **)(v52 + 8) != &v52 )
      goto LABEL_105;
    v43 = *(_QWORD *)v52;
    if ( *(_QWORD *)(*(_QWORD *)v52 + 8LL) != v52 )
      goto LABEL_105;
    v52 = *(_QWORD *)v52;
    *(_QWORD *)(v43 + 8) = &v52;
    PmDeletePartition(v42 - 120);
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0q_EtwWriteTransfer(v52, v40, v41, *(_DWORD *)(v2 + 168));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), *(PVOID *)(v2 + 848), 0x20u);
}
