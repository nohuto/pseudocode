/*
 * XREFs of NvmeAdapterMiniportPassthroughRequestIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterAllocateContiguousIoResources
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     RaidSrbStatusToNtStatus
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateStorMQSrb
 */

__int64 __fastcall NvmeAdapterMiniportPassthroughRequestIoctl(__int64 a1, __int64 a2, PIRP a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int v4; // ebx
  int v8; // ebp
  _BYTE *StorMQSrb; // rax
  __int64 v10; // rsi
  unsigned int v11; // r8d
  unsigned int i; // ecx
  __int64 v13; // rdx
  _BYTE *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v21; // rdx
  void *v22; // r12
  _QWORD *v23; // rbp
  _IRP *MasterIrp; // rax
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  void *v28; // r13
  __int64 v29; // r8
  int v30; // eax
  bool v31; // zf
  unsigned __int64 v32; // rcx
  _IO_STACK_LOCATION *v33; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v35; // rdx
  unsigned __int64 ProviderId; // rdx
  char v37; // r15
  _BYTE *v38; // r9
  unsigned __int8 v39; // r10
  char v40; // r11
  char v41; // r13
  char v42; // r12
  char *v43; // rsi
  unsigned int v44; // r8d
  unsigned int *v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // r14
  char v48; // cl
  char v49; // r8
  _BYTE *v50; // rax
  unsigned int v51; // eax
  char v52; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A8h]
  char v55; // [rsp+60h] [rbp-68h]
  unsigned int v56; // [rsp+64h] [rbp-64h]
  int v57; // [rsp+68h] [rbp-60h]
  unsigned __int64 v58; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  a3->IoStatus.Information = 0LL;
  v56 = 0;
  if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
  {
    StorMQSrb = StorAllocateStorMQSrb(*(void **)(a1 + 8), 45);
    v10 = (__int64)StorMQSrb;
    if ( StorMQSrb )
    {
      if ( StorMQSrb[2] == 40 )
      {
        v11 = *((_DWORD *)StorMQSrb + 14);
        if ( v11 )
        {
          for ( i = 0; i < v11; ++i )
          {
            v13 = *(unsigned int *)&StorMQSrb[4 * i + 120];
            if ( (unsigned int)v13 >= 0x80 && (unsigned int)v13 < *((_DWORD *)StorMQSrb + 4) )
            {
              v14 = &StorMQSrb[v13];
              if ( *(_DWORD *)&StorMQSrb[v13] == 69 )
              {
                goto LABEL_14;
              }
            }
          }
        }
      }
      v14 = 0LL;
LABEL_14:
      v15 = 0LL;
      *((_DWORD *)v14 + 2) = CurrentStackLocation->Parameters.Create.Options;
      *(_QWORD *)(v14 + 12) = CurrentStackLocation->Parameters.Read.Length;
      if ( StorMQSrb[2] == 40 )
      {
        v16 = *((unsigned int *)StorMQSrb + 13);
        if ( (_DWORD)v16 )
        {
          v15 = v10 + v16;
        }
      }
      *(_WORD *)(v15 + 2) = *(_WORD *)(a1 + 56);
      if ( a2 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 1648LL) + 64LL;
      }
      else
      {
        v17 = 0LL;
      }
      *(_QWORD *)(v15 + 8) = v17;
      if ( a2 )
      {
        v18 = *(_DWORD *)(a2 + 56);
      }
      else
      {
        v18 = 0;
      }
      *(_DWORD *)(v15 + 16) = v18;
      v19 = 316LL;
      if ( *(_DWORD *)a1 != 1314275652 )
      {
        v19 = 524LL;
      }
      ContiguousIoResources = NvmeAdapterAllocateContiguousIoResources(
                                524LL,
                                ((*(_DWORD *)(v19 + a1) + 7) & 0xFFFFFFF8) + 1200);
      v22 = ContiguousIoResources;
      if ( ContiguousIoResources )
      {
        v23 = ContiguousIoResources + 6;
        RaidZeroXrb((__int64)(ContiguousIoResources + 6), v21, 0, 0LL);
        MasterIrp = a3->AssociatedIrp.MasterIrp;
        *((_BYTE *)v23 + 17) |= 0x20u;
        v23[23] = MasterIrp;
        v23[21] = v10;
        v23[20] = a3;
        v23[27] = a1;
        if ( a2 )
        {
          v25 = *(_QWORD *)(a2 + 16);
        }
        else
        {
          v25 = 0LL;
        }
        v23[98] = v25;
        *(_QWORD *)(v10 + 96) = v23;
        *(_QWORD *)(v10 + 64) = a3->AssociatedIrp.MasterIrp;
        v26 = *((_DWORD *)v14 + 2);
        v27 = *((_DWORD *)v14 + 3);
        *(_DWORD *)(v10 + 24) = 0;
        if ( v26 <= v27 )
        {
          v26 = v27;
        }
        *(_DWORD *)(v10 + 40) = 10;
        *(_DWORD *)(v10 + 60) = v26;
        RaSrbSetMiniportContext((int *)a1, v10, (__int64)v22 + 1200);
        v28 = v23 + 83;
        KeInitializeEvent((PRKEVENT)(v23 + 83), NotificationEvent, 0);
        v23[82] = RaidXrbSignalCompletion;
        if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
        {
          v30 = NvmeAdapterRaiseIrqlAndExecuteXrb(a1, v23);
        }
        else
        {
          v30 = NvmeAdapterExecuteXrb(a1, v23, v29);
        }
        v8 = v30;
        if ( v30 >= 0 )
        {
          KeWaitForSingleObject(v28, Executive, 0, 0, 0LL);
          v8 = RaidSrbStatusToNtStatus(*(_BYTE *)(v10 + 3));
          if ( v8 >= 0 )
          {
            v56 = *((_DWORD *)v14 + 4);
          }
        }
        MmFreeContiguousMemory(v22);
      }
      else
      {
        v8 = -1073741801;
      }
      *(_QWORD *)(v10 + 80) = 0LL;
      *(_QWORD *)(v10 + 104) = 0LL;
      ExFreePoolWithTag((PVOID)v10, 'rSaR');
    }
    else
    {
      v8 = -1073741801;
    }
  }
  else
  {
    v8 = -1073741637;
  }
  v31 = StorEtwLoggingEnabled == 0;
  a3->IoStatus.Information = v56;
  *((_BYTE *)&a3->Tail.CompletionKey + 21) = -84;
  a3->IoStatus.Status = v8;
  if ( v31 )
  {
    goto LABEL_104;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a3, &Guid);
  v33 = a3->Tail.Overlay.CurrentStackLocation;
  if ( v33->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_104;
    }
    v35 = &EventNonReadWriteRequestComplete;
    goto LABEL_103;
  }
  if ( v33->MajorFunction != 15 )
  {
    if ( v33->MajorFunction != 27 )
    {
      goto LABEL_104;
    }
    if ( v33->MinorFunction == 7 && !v33->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a3->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        LODWORD(Timeout) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v32, (__int64)v33, &Guid, a3, Timeout, a3->IoStatus.Status);
      }
      goto LABEL_104;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_104;
    }
    v35 = &EventPnpRequestComplete;
LABEL_103:
    LODWORD(Timeout) = a3->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v32, v35, &Guid, a3, Timeout);
    goto LABEL_104;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_104;
  }
  ProviderId = v33->Parameters.WMI.ProviderId;
  v37 = 0;
  v38 = 0LL;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v48 = *(_BYTE *)(ProviderId + 72);
    v38 = *(_BYTE **)(ProviderId + 32);
    v39 = *(_BYTE *)(ProviderId + 11);
    v37 = *(_BYTE *)(ProviderId + 4);
    if ( *(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_104;
    }
LABEL_82:
    LOBYTE(v32) = v48 - 8;
    if ( (v32 & 0x5D) != 0 )
    {
      goto LABEL_104;
    }
    v49 = *(_BYTE *)(ProviderId + 3);
    if ( v49 == 1 || !v38 || !v39 )
    {
      goto LABEL_99;
    }
    LOBYTE(ProviderId) = 0;
    v32 = (unsigned __int64)&v38[v39];
    v50 = v38 + 8;
    if ( (unsigned __int8)((*v38 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v50 > v32 )
      {
        goto LABEL_97;
      }
      v41 = v38[2];
      v40 = v38[1] & 0xF;
      v42 = v38[3];
    }
    else
    {
      if ( (unsigned __int64)v50 > v32 )
      {
        goto LABEL_97;
      }
      v40 = v38[2] & 0xF;
      v51 = v39;
      if ( (unsigned int)(unsigned __int8)v38[7] + 8 <= v39 )
      {
        v51 = (unsigned __int8)v38[7] + 8;
      }
      v32 = (unsigned __int64)(v38 + 13);
      ProviderId = (unsigned __int64)&v38[v51];
      if ( (unsigned __int64)(v38 + 13) <= ProviderId )
      {
        v41 = v38[12];
      }
      if ( (unsigned __int64)(v38 + 14) <= ProviderId )
      {
        v42 = *(_BYTE *)v32;
      }
    }
    LOBYTE(ProviderId) = 1;
LABEL_97:
    if ( (_BYTE)ProviderId )
    {
      LOBYTE(v4) = v41;
      v52 = v42;
LABEL_100:
      LODWORD(Timeout) = a3->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v32, ProviderId, &Guid, a3, Timeout, v49, v37, v40, v4, v52, a3);
      goto LABEL_104;
    }
LABEL_99:
    v40 = 0;
    v52 = 0;
    goto LABEL_100;
  }
  v43 = 0LL;
  v55 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_104;
  }
  v32 = 0LL;
  v57 = 0;
  if ( !*(_DWORD *)(ProviderId + 56) )
  {
    goto LABEL_79;
  }
  v44 = *(_DWORD *)(ProviderId + 56);
  v45 = (unsigned int *)(ProviderId + 120);
  v58 = ProviderId + 120;
  while ( 1 )
  {
    v46 = *v45;
    if ( (unsigned int)v46 >= 0x80 )
    {
      v47 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v46 < (unsigned int)v47 )
      {
        break;
      }
    }
LABEL_73:
    v32 = (unsigned int)(v32 + 1);
    v45 = (unsigned int *)(v58 + 4);
    v57 = v32;
    v58 += 4LL;
    if ( (unsigned int)v32 >= v44 )
    {
      goto LABEL_79;
    }
  }
  if ( *(_DWORD *)(v46 + ProviderId) != 64 )
  {
    v32 = (unsigned int)(*(_DWORD *)(v46 + ProviderId) - 65);
    if ( *(_DWORD *)(v46 + ProviderId) == 65 )
    {
      v32 = v46 + 56;
      if ( v46 + 56 <= v47 )
      {
        v55 = 1;
        if ( *(_BYTE *)(v46 + ProviderId + 10) )
        {
          v43 = (char *)(v46 + ProviderId + 24);
        }
        v37 = *(_BYTE *)(v46 + ProviderId + 8);
        v38 = *(_BYTE **)(v46 + ProviderId + 16);
        v39 = *(_BYTE *)(v46 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v46 + ProviderId) == 66 )
    {
      v32 = v46 + 40;
      if ( v46 + 40 <= v47 )
      {
        if ( *(_DWORD *)(v46 + ProviderId + 12) )
        {
          v43 = (char *)(v46 + ProviderId + 32);
        }
        v38 = *(_BYTE **)(v46 + ProviderId + 24);
        goto LABEL_78;
      }
    }
    goto LABEL_71;
  }
  v32 = v46 + 40;
  if ( v46 + 40 > v47 )
  {
LABEL_71:
    if ( v55 )
    {
      goto LABEL_79;
    }
    LODWORD(v32) = v57;
    v44 = *(_DWORD *)(ProviderId + 56);
    goto LABEL_73;
  }
  if ( *(_BYTE *)(v46 + ProviderId + 10) )
  {
    v43 = (char *)(v46 + ProviderId + 24);
  }
  v38 = *(_BYTE **)(v46 + ProviderId + 16);
LABEL_78:
  v39 = *(_BYTE *)(v46 + ProviderId + 9);
  v37 = *(_BYTE *)(v46 + ProviderId + 8);
LABEL_79:
  if ( v43 )
  {
    v48 = *v43;
    goto LABEL_82;
  }
LABEL_104:
  IofCompleteRequest(a3, 0);
  return (unsigned int)v8;
}
