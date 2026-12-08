/*
 * XREFs of NvmeNamespaceManageBypassIO
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 */

__int64 __fastcall NvmeNamespaceManageBypassIO(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v3; // ebx
  _IRP *MasterIrp; // r14
  size_t Length; // rdx
  int v8; // esi
  unsigned int v9; // r15d
  $65DA8D129269251667F2637363838F73 *p_AssociatedIrp; // r13
  __int64 v11; // rax
  int MdlAddress; // ecx
  int v13; // r12d
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  const wchar_t *v17; // rax
  _OWORD *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rdx
  size_t v21; // r8
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  _OWORD *v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int16 v27; // ax
  bool v28; // zf
  unsigned __int64 v29; // rcx
  _IO_STACK_LOCATION *v30; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v32; // rdx
  unsigned __int64 ProviderId; // rdx
  char v34; // r12
  _BYTE *v35; // r9
  unsigned __int8 v36; // r10
  char v37; // r11
  char v38; // r14
  char v39; // r13
  char *v40; // r14
  unsigned int v41; // r8d
  unsigned int *v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // r15
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rax
  unsigned int v48; // eax
  char v49; // al
  int Status; // [rsp+20h] [rbp-59h]
  char v52; // [rsp+60h] [rbp-19h]
  char v53; // [rsp+61h] [rbp-18h]
  const wchar_t *v54; // [rsp+68h] [rbp-11h]
  int v55; // [rsp+68h] [rbp-11h]
  unsigned __int16 v56; // [rsp+70h] [rbp-9h]
  unsigned __int64 v58; // [rsp+78h] [rbp-1h]
  GUID Src; // [rsp+80h] [rbp+7h] BYREF
  wchar_t v60; // [rsp+90h] [rbp+17h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v60 = aDriver_0[8];
  v8 = 0;
  v9 = 0;
  v54 = L"Failure found while processing operation parameters";
  p_AssociatedIrp = 0LL;
  v11 = -1LL;
  Src = *(GUID *)L"\\Driver\\";
  do
  {
    ++v11;
  }
  while ( *((_WORD *)&Src.Data1 + v11) );
  v56 = v11;
  *(_QWORD *)&Src.Data1 = *(_QWORD *)L".sys";
  *(_WORD *)Src.Data4 = aSys[4];
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x18 )
  {
    if ( *(_DWORD *)&MasterIrp->Type != 24 )
    {
      v8 = -1073741637;
      goto LABEL_46;
    }
    MdlAddress = (int)MasterIrp->MdlAddress;
    v13 = 2;
    if ( (unsigned int)(MdlAddress - 1) > 2 )
    {
LABEL_8:
      v8 = -1073741811;
      goto LABEL_46;
    }
    if ( (unsigned int)Length < 8 )
    {
      v8 = -1073741789;
      goto LABEL_46;
    }
    if ( a2->RequestorMode )
    {
      v8 = -1073741790;
      goto LABEL_46;
    }
    v14 = MdlAddress - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        v9 = 24;
        goto LABEL_20;
      }
      if ( v15 != 1 )
      {
        goto LABEL_8;
      }
      v13 = 3;
    }
    else
    {
      v13 = 1;
    }
    v9 = 352;
    p_AssociatedIrp = &MasterIrp->AssociatedIrp;
LABEL_20:
    if ( (unsigned int)Length < v9 )
    {
      memset_0(MasterIrp, 0, Length);
      *(_DWORD *)(&MasterIrp->Size + 1) = v9;
      v9 = 8;
      *(_DWORD *)&MasterIrp->Type = 352;
      goto LABEL_46;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
    if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
    {
      v8 = -1073741637;
      v17 = L"Bypass IO not supported";
    }
    else
    {
      if ( v13 == 1 || (unsigned int)(v13 - 2) < 2 )
      {
        goto LABEL_29;
      }
      v8 = -1073741811;
      v17 = L"Invalid operation";
    }
    v54 = v17;
LABEL_29:
    if ( v9 == 24 )
    {
      memset_0(MasterIrp, 0, Length);
      *(_DWORD *)&MasterIrp->Type = 352;
      *(_DWORD *)(&MasterIrp->Size + 1) = 24;
      LODWORD(MasterIrp->MdlAddress) = v13;
    }
    else
    {
      memset_0(MasterIrp, 0, Length);
      *(_DWORD *)&MasterIrp->Type = 352;
      *(_DWORD *)(&MasterIrp->Size + 1) = 352;
      LODWORD(MasterIrp->MdlAddress) = v13;
      if ( v8 < 0 )
      {
        p_AssociatedIrp->IrpCount = v8;
        v18 = (_OWORD *)((char *)&p_AssociatedIrp->SystemBuffer + 6);
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
        v20 = *(unsigned __int16 *)(v19 + 56);
        v21 = v20 - 16;
        v22 = *(_QWORD *)(v19 + 64);
        if ( (unsigned __int64)(v20 - 8) >= 0x40 )
        {
          v25 = (_OWORD *)(v22 + 2LL * v56);
          if ( v21 >= 0x40 )
          {
            *v18 = *v25;
            *(_OWORD *)((char *)&p_AssociatedIrp[2].SystemBuffer + 6) = v25[1];
            *(_OWORD *)((char *)&p_AssociatedIrp[4].SystemBuffer + 6) = v25[2];
            *(_OWORD *)((char *)&p_AssociatedIrp[6].SystemBuffer + 6) = v25[3];
          }
          else
          {
            memmove((char *)&p_AssociatedIrp->SystemBuffer + 6, (const void *)(v22 + 2LL * v56), v21);
            v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 56LL);
            memmove((char *)&p_AssociatedIrp->SystemBuffer + 2 * ((v26 >> 1) - v56) + 6, &Src, 80 - v26);
          }
          v23 = -1LL;
          LOWORD(v24) = 32;
        }
        else
        {
          memmove((char *)&p_AssociatedIrp->SystemBuffer + 6, (const void *)(v22 + 2LL * v56), v21);
          v23 = -1LL;
          *(void **)((char *)&p_AssociatedIrp->SystemBuffer
                   + 2
                   * (((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 56LL) >> 1) - v56)
                   + 6) = *(void **)&Src.Data1;
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( *((_WORD *)v18 + v24) );
        }
        WORD2(p_AssociatedIrp->SystemBuffer) = v24;
        do
        {
          ++v23;
        }
        while ( v54[v23] );
        v27 = 128;
        if ( v23 < 0x80 )
        {
          v27 = v23;
        }
        HIWORD(p_AssociatedIrp[8].SystemBuffer) = v27;
        memmove(&p_AssociatedIrp[9], v54, 2LL * v27);
      }
    }
    v8 = 0;
    goto LABEL_46;
  }
  v8 = -1073741820;
LABEL_46:
  v28 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = v9;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v8;
  if ( v28 )
  {
    goto LABEL_112;
  }
  Src = 0LL;
  IoGetActivityIdIrp(a2, &Src);
  v30 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v30->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_112;
    }
    Status = a2->IoStatus.Status;
    v32 = &EventNonReadWriteRequestComplete;
    goto LABEL_111;
  }
  if ( v30->MajorFunction != 15 )
  {
    if ( v30->MajorFunction != 27 )
    {
      goto LABEL_112;
    }
    if ( v30->MinorFunction == 7 && !v30->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v29, (__int64)v30, &Src, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_112;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_112;
    }
    v32 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_111:
    McTemplateK0pd_EtwWriteTransfer(v29, v32, &Src, a2, Status);
    goto LABEL_112;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_112;
  }
  ProviderId = v30->Parameters.WMI.ProviderId;
  v34 = 0;
  v35 = 0LL;
  v52 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v45 = *(_BYTE *)(ProviderId + 72);
    v35 = *(_BYTE **)(ProviderId + 32);
    v36 = *(_BYTE *)(ProviderId + 11);
    v34 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_88;
    }
    goto LABEL_112;
  }
  v40 = 0LL;
  v53 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_112;
  }
  v29 = 0LL;
  v55 = 0;
  if ( !*(_DWORD *)(ProviderId + 56) )
  {
    goto LABEL_85;
  }
  v41 = *(_DWORD *)(ProviderId + 56);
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
LABEL_79:
    v29 = (unsigned int)(v29 + 1);
    v42 = (unsigned int *)(v58 + 4);
    v55 = v29;
    v58 += 4LL;
    if ( (unsigned int)v29 >= v41 )
    {
      goto LABEL_85;
    }
  }
  if ( *(_DWORD *)(v43 + ProviderId) != 64 )
  {
    v29 = (unsigned int)(*(_DWORD *)(v43 + ProviderId) - 65);
    if ( *(_DWORD *)(v43 + ProviderId) == 65 )
    {
      v29 = v43 + 56;
      if ( v43 + 56 <= v44 )
      {
        v53 = 1;
        if ( *(_BYTE *)(v43 + ProviderId + 10) )
        {
          v40 = (char *)(v43 + ProviderId + 24);
        }
        v34 = *(_BYTE *)(v43 + ProviderId + 8);
        v35 = *(_BYTE **)(v43 + ProviderId + 16);
        v36 = *(_BYTE *)(v43 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v43 + ProviderId) == 66 )
    {
      v29 = v43 + 40;
      if ( v43 + 40 <= v44 )
      {
        if ( *(_DWORD *)(v43 + ProviderId + 12) )
        {
          v40 = (char *)(v43 + ProviderId + 32);
        }
        v35 = *(_BYTE **)(v43 + ProviderId + 24);
        goto LABEL_84;
      }
    }
    goto LABEL_77;
  }
  v29 = v43 + 40;
  if ( v43 + 40 > v44 )
  {
LABEL_77:
    if ( v53 )
    {
      goto LABEL_85;
    }
    LODWORD(v29) = v55;
    v41 = *(_DWORD *)(ProviderId + 56);
    goto LABEL_79;
  }
  if ( *(_BYTE *)(v43 + ProviderId + 10) )
  {
    v40 = (char *)(v43 + ProviderId + 24);
  }
  v35 = *(_BYTE **)(v43 + ProviderId + 16);
LABEL_84:
  v36 = *(_BYTE *)(v43 + ProviderId + 9);
  v34 = *(_BYTE *)(v43 + ProviderId + 8);
LABEL_85:
  if ( v40 )
  {
    v45 = *v40;
    v38 = 0;
LABEL_88:
    LOBYTE(v29) = v45 - 8;
    if ( (v29 & 0x5D) == 0 )
    {
      v46 = *(_BYTE *)(ProviderId + 3);
      if ( v46 == 1 || !v35 || !v36 )
      {
        goto LABEL_107;
      }
      LOBYTE(ProviderId) = 0;
      v29 = (unsigned __int64)&v35[v36];
      v47 = v35 + 8;
      if ( (unsigned __int8)((*v35 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v47 <= v29 )
        {
          LOBYTE(ProviderId) = 1;
          v38 = v35[2];
          v37 = v35[1] & 0xF;
          v39 = v35[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v47 <= v29 )
        {
          v37 = v35[2] & 0xF;
          v48 = v36;
          if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
          {
            v48 = (unsigned __int8)v35[7] + 8;
          }
          v29 = (unsigned __int64)(v35 + 13);
          ProviderId = (unsigned __int64)&v35[v48];
          if ( (unsigned __int64)(v35 + 13) > ProviderId )
          {
            v52 = 0;
          }
          else
          {
            v52 = v35[12];
          }
          if ( (unsigned __int64)(v35 + 14) <= ProviderId )
          {
            v39 = *(_BYTE *)v29;
          }
          LOBYTE(ProviderId) = 1;
        }
        v38 = v52;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v38;
        v49 = v39;
      }
      else
      {
LABEL_107:
        v37 = 0;
        v49 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v29, ProviderId, &Src, a2, a2->IoStatus.Status, v46, v34, v37, v3, v49, a2);
    }
  }
LABEL_112:
  IofCompleteRequest(a2, 0);
  return (unsigned int)v8;
}
