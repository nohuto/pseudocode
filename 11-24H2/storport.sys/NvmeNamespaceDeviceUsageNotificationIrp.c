/*
 * XREFs of NvmeNamespaceDeviceUsageNotificationIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceAcquireRemoveLock
 *     RaidNotifyPoAboutSpecialDevice
 *     RaSendIrpSynchronous
 *     StorPagingDeviceDumpRegister
 */

__int64 __fastcall NvmeNamespaceDeviceUsageNotificationIrp(__int64 a1, PIRP a2)
{
  int v2; // eax
  int v3; // ebx
  volatile signed __int32 *v6; // r14
  __int64 v7; // r9
  __int64 v8; // r13
  $5243D9705AA03FA392AB3724828FE791 *v9; // r15
  unsigned __int8 Lock; // dl
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  const wchar_t *v14; // rdx
  __int64 v15; // r9
  const wchar_t *v16; // rdx
  bool v17; // cf
  __int64 v18; // r8
  __int64 v19; // r9
  PIRP Irp; // rax
  _IRP *v21; // r13
  int Status; // r12d
  _IO_STACK_LOCATION *v23; // rcx
  _IO_STACK_LOCATION *v24; // rax
  void *Context; // xmm0_8
  __int64 v26; // rcx
  bool v27; // zf
  unsigned __int64 v28; // rcx
  _IO_STACK_LOCATION *v29; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v31; // rdx
  unsigned __int64 ProviderId; // rdx
  char v33; // r15
  _BYTE *v34; // r9
  unsigned __int8 v35; // r10
  char v36; // r11
  char v37; // si
  char v38; // r13
  char *v39; // rsi
  unsigned int v40; // eax
  unsigned int v41; // r8d
  unsigned int *v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // r14
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rax
  unsigned int v48; // eax
  char v49; // al
  __int64 v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v53; // [rsp+60h] [rbp-A0h]
  char v54; // [rsp+60h] [rbp-A0h]
  char v55; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int Options; // [rsp+64h] [rbp-9Ch]
  int v57; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+88h] [rbp-78h]
  GUID Guid; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v63[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  int *v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  int *v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  char v76[16]; // [rsp+120h] [rbp+20h] BYREF
  char *v77; // [rsp+130h] [rbp+30h]
  __int64 v78; // [rsp+138h] [rbp+38h]
  char v79[16]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *(_DWORD *)(a1 + 96);
  v3 = 0;
  v6 = 0LL;
  if ( !v2 || (unsigned int)(v2 - 5) <= 1 || (v7 = *(_QWORD *)(a1 + 16)) == 0 )
  {
    Status = -1073741810;
    v9 = &a2->Tail.Overlay.64;
    goto LABEL_39;
  }
  v8 = *(_QWORD *)(v7 + 128);
  v9 = &a2->Tail.Overlay.64;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_QWORD *)&Guid.Data1 = v8;
  Lock = CurrentStackLocation->Parameters.SetLock.Lock;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v53 = Lock;
  if ( Options == 1 )
  {
    v6 = (volatile signed __int32 *)(a1 + 272);
  }
  else if ( Options == 2 )
  {
    v6 = (volatile signed __int32 *)(a1 + 280);
  }
  else
  {
    v11 = Options - 3;
    if ( Options != 3 )
    {
      if ( Options == 4 )
      {
        v12 = *(_QWORD *)(a1 + 112);
        if ( Lock )
        {
          *(_QWORD *)(a1 + 112) = v12 | 0x40;
          *(_QWORD *)(v8 + 144) |= 0x2000uLL;
          if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v11, 0x400000000000LL) )
          {
            v14 = *(const wchar_t **)(v8 + 1016);
            v64 = &v60;
            v60 = 0x1000000LL;
            v66 = v8 + 1032;
            v68 = a1 + 160;
            v57 = *(_DWORD *)(a1 + 56);
            v70 = &v57;
            v59 = *(_DWORD *)(v8 + 56);
            v72 = &v59;
            LODWORD(v58) = *(unsigned __int16 *)(v13 + 4);
            v74 = &v58;
            v65 = 8LL;
            v67 = 16LL;
            v69 = 16LL;
            v71 = 4LL;
            v73 = 4LL;
            v75 = 4LL;
            tlgCreate1Sz_wchar_t((__int64)v76, v14);
            v16 = *(const wchar_t **)(v8 + 1024);
            v17 = (*(_BYTE *)(v15 + 136) & 2) != 0;
            v78 = 1LL;
            v55 = v17 ? 20 : 17;
            v77 = &v55;
            tlgCreate1Sz_wchar_t((__int64)v79, v16);
            tlgWriteTransfer_EtwWriteTransfer((__int64)v63, (unsigned __int8 *)dword_1401676D0, v18, v19, 0xBu, v63);
          }
        }
        else
        {
          *(_QWORD *)(a1 + 112) = v12 & 0xFFFFFFFFFFFFFFBFuLL;
          *(_QWORD *)(v8 + 144) &= ~0x2000uLL;
        }
      }
      goto LABEL_12;
    }
    v6 = (volatile signed __int32 *)(a1 + 276);
  }
  if ( v6 && !*v6 && !Lock )
  {
    Status = -1073741823;
    goto LABEL_39;
  }
LABEL_12:
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v8 + 8) + 76LL) + 3, 0);
  v21 = Irp;
  if ( Irp )
  {
    Status = NvmeNamespaceAcquireRemoveLock(a1, (__int64)Irp);
    if ( Status < 0 )
    {
LABEL_37:
      IoFreeIrp(v21);
      goto LABEL_39;
    }
    v23 = CurrentStackLocation;
    v21->Tail.Overlay.Thread = a2->Tail.Overlay.Thread;
    v24 = v21->Tail.Overlay.CurrentStackLocation;
    v21->IoStatus.Status = -1073741637;
    *(_OWORD *)&v24[-1].MajorFunction = *(_OWORD *)&v23->MajorFunction;
    *(_OWORD *)&v24[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v23->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v24[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v23->Parameters.SetQuota + 6);
    *(_OWORD *)&v24[-1].FileObject = *(_OWORD *)&v23->FileObject;
    Context = v23->Context;
    v26 = *(_QWORD *)&Guid.Data1;
    v24[-1].Context = Context;
    Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(v26 + 8), v21);
    if ( Status < 0 || (Status = v21->IoStatus.Status, Status < 0) )
    {
      if ( Status != -1073741637 || Options != 4 )
      {
LABEL_36:
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
        goto LABEL_37;
      }
      Status = 0;
    }
    if ( v6 )
    {
      if ( v53 )
      {
        _InterlockedIncrement(v6);
      }
      else
      {
        _InterlockedDecrement(v6);
      }
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 8));
      if ( Options == 1 )
      {
        RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 8), *v6);
        if ( (unsigned int)Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v53 )
          {
            StorPagingDeviceDumpRegister();
          }
        }
      }
    }
    goto LABEL_36;
  }
  Status = -1073741801;
LABEL_39:
  v27 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = Status;
  if ( v27 )
  {
    goto LABEL_105;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v29 = v9->CurrentStackLocation;
  if ( v9->CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_105;
    }
    v31 = &EventNonReadWriteRequestComplete;
    goto LABEL_104;
  }
  if ( v9->CurrentStackLocation->MajorFunction != 15 )
  {
    if ( v9->CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_105;
    }
    if ( v29->MinorFunction == 7 && !v29->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v52) = a2->IoStatus.Status;
        LODWORD(v51) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v28, (__int64)v29, &Guid, a2, v51, v52);
      }
      goto LABEL_105;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_105;
    }
    v31 = &EventPnpRequestComplete;
LABEL_104:
    LODWORD(v51) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v28, v31, &Guid, a2, v51);
    goto LABEL_105;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_105;
  }
  ProviderId = v29->Parameters.WMI.ProviderId;
  v33 = 0;
  v34 = 0LL;
  v54 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v45 = *(_BYTE *)(ProviderId + 72);
    v34 = *(_BYTE **)(ProviderId + 32);
    v35 = *(_BYTE *)(ProviderId + 11);
    v33 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_81;
    }
    goto LABEL_105;
  }
  v39 = 0LL;
  v55 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_105;
  }
  v40 = *(_DWORD *)(ProviderId + 56);
  v28 = 0LL;
  v57 = 0;
  Options = v40;
  if ( !v40 )
  {
    goto LABEL_78;
  }
  v41 = Options;
  v42 = (unsigned int *)(ProviderId + 120);
  v58 = ProviderId + 120;
  while ( 1 )
  {
    v43 = *v42;
    if ( (unsigned int)v43 >= 0x80 )
    {
      v44 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v43 < (unsigned int)v44 )
      {
        break;
      }
    }
LABEL_72:
    v28 = (unsigned int)(v28 + 1);
    v42 = (unsigned int *)(v58 + 4);
    v57 = v28;
    v58 += 4LL;
    if ( (unsigned int)v28 >= v41 )
    {
      goto LABEL_78;
    }
  }
  if ( *(_DWORD *)(v43 + ProviderId) != 64 )
  {
    v28 = (unsigned int)(*(_DWORD *)(v43 + ProviderId) - 65);
    if ( *(_DWORD *)(v43 + ProviderId) == 65 )
    {
      v28 = v43 + 56;
      if ( v43 + 56 <= v44 )
      {
        v55 = 1;
        if ( *(_BYTE *)(v43 + ProviderId + 10) )
        {
          v39 = (char *)(v43 + ProviderId + 24);
        }
        v33 = *(_BYTE *)(v43 + ProviderId + 8);
        v34 = *(_BYTE **)(v43 + ProviderId + 16);
        v35 = *(_BYTE *)(v43 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v43 + ProviderId) == 66 )
    {
      v28 = v43 + 40;
      if ( v43 + 40 <= v44 )
      {
        if ( *(_DWORD *)(v43 + ProviderId + 12) )
        {
          v39 = (char *)(v43 + ProviderId + 32);
        }
        v34 = *(_BYTE **)(v43 + ProviderId + 24);
        goto LABEL_77;
      }
    }
    goto LABEL_70;
  }
  v28 = v43 + 40;
  if ( v43 + 40 > v44 )
  {
LABEL_70:
    if ( v55 )
    {
      goto LABEL_78;
    }
    LODWORD(v28) = v57;
    v41 = Options;
    goto LABEL_72;
  }
  if ( *(_BYTE *)(v43 + ProviderId + 10) )
  {
    v39 = (char *)(v43 + ProviderId + 24);
  }
  v34 = *(_BYTE **)(v43 + ProviderId + 16);
LABEL_77:
  v35 = *(_BYTE *)(v43 + ProviderId + 9);
  v33 = *(_BYTE *)(v43 + ProviderId + 8);
LABEL_78:
  if ( v39 )
  {
    v45 = *v39;
    v37 = 0;
LABEL_81:
    LOBYTE(v28) = v45 - 8;
    if ( (v28 & 0x5D) == 0 )
    {
      v46 = *(_BYTE *)(ProviderId + 3);
      if ( v46 == 1 || !v34 || !v35 )
      {
        goto LABEL_100;
      }
      LOBYTE(ProviderId) = 0;
      v28 = (unsigned __int64)&v34[v35];
      v47 = v34 + 8;
      if ( (unsigned __int8)((*v34 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v47 <= v28 )
        {
          LOBYTE(ProviderId) = 1;
          v37 = v34[2];
          v36 = v34[1] & 0xF;
          v38 = v34[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v47 <= v28 )
        {
          v36 = v34[2] & 0xF;
          v48 = v35;
          if ( (unsigned int)(unsigned __int8)v34[7] + 8 <= v35 )
          {
            v48 = (unsigned __int8)v34[7] + 8;
          }
          v28 = (unsigned __int64)(v34 + 13);
          ProviderId = (unsigned __int64)&v34[v48];
          if ( (unsigned __int64)(v34 + 13) > ProviderId )
          {
            v54 = 0;
          }
          else
          {
            v54 = v34[12];
          }
          if ( (unsigned __int64)(v34 + 14) <= ProviderId )
          {
            v38 = *(_BYTE *)v28;
          }
          LOBYTE(ProviderId) = 1;
        }
        v37 = v54;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v37;
        v49 = v38;
      }
      else
      {
LABEL_100:
        v36 = 0;
        v49 = 0;
      }
      LOBYTE(v52) = v46;
      LODWORD(v51) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v28, ProviderId, &Guid, a2, v51, v52, v33, v36, v3, v49, a2);
    }
  }
LABEL_105:
  IofCompleteRequest(a2, 0);
  return (unsigned int)Status;
}
