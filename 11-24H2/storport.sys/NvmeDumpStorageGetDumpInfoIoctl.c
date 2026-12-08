/*
 * XREFs of NvmeDumpStorageGetDumpInfoIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeDumpCreateDumpAdapterInfo
 *     NvmeDumpCreateDumpDiskInfo
 *     NvmeDumpFreeDumpAdapterInfo
 *     NvmeNativeDumpFreeDumpDiskInfo
 *     NvmeNativeDumpFreeDumpDriverInfo
 */

__int64 __fastcall NvmeDumpStorageGetDumpInfoIoctl(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v3; // ebx
  int v6; // r15d
  __int64 Parameters; // rsi
  __int64 v8; // rdx
  int v9; // eax
  UNICODE_STRING *v10; // r8
  wchar_t ***v11; // rdx
  wchar_t **p_Buffer; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // r9
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  _QWORD *v18; // rax
  PVOID v19; // r14
  bool v20; // zf
  unsigned __int64 v21; // rcx
  _IO_STACK_LOCATION *v22; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v24; // rdx
  unsigned __int64 ProviderId; // rdx
  char v26; // r12
  _BYTE *v27; // r9
  unsigned __int8 v28; // r10
  char v29; // si
  char v30; // r11
  char v31; // r13
  char *v32; // r11
  int v33; // eax
  unsigned int v34; // r8d
  unsigned int *v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // r14
  char v38; // cl
  char v39; // r8
  _BYTE *v40; // rax
  unsigned int v41; // eax
  char v42; // al
  __int64 v44; // [rsp+20h] [rbp-59h]
  __int64 v45; // [rsp+28h] [rbp-51h]
  __int64 v46; // [rsp+30h] [rbp-49h]
  char v47; // [rsp+60h] [rbp-19h] BYREF
  char v48[7]; // [rsp+61h] [rbp-18h] BYREF
  PVOID v49; // [rsp+68h] [rbp-11h] BYREF
  UNICODE_STRING *v50; // [rsp+70h] [rbp-9h] BYREF
  _QWORD *v51; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v48[0] = 0;
  v49 = 0LL;
  v51 = 0LL;
  v47 = 0;
  v50 = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( !a2->RequestorMode )
  {
    if ( CurrentStackLocation->Parameters.Create.Options < 0x48 )
    {
      v6 = -1073741789;
      goto LABEL_27;
    }
    Parameters = (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters;
    if ( *(_DWORD *)Parameters != 72 )
    {
      v6 = -1073741811;
      goto LABEL_27;
    }
    v6 = NvmeDumpCreateDumpDiskInfo(a1, &v51);
    if ( v6 >= 0 )
    {
      v9 = NvmeDumpCreateDumpAdapterInfo(
             *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL),
             v8,
             Parameters,
             &v49,
             v48,
             &v50,
             &v47);
      v10 = v50;
      v6 = v9;
      if ( v9 < 0 )
      {
        v19 = v49;
      }
      else
      {
        if ( !v47 )
        {
          v11 = *(wchar_t ****)(Parameters + 64);
          p_Buffer = &v50->Buffer;
          if ( *v11 != (wchar_t **)(Parameters + 56) )
          {
            goto LABEL_16;
          }
          *p_Buffer = (wchar_t *)(Parameters + 56);
          *(_QWORD *)&v10[1].Length = v11;
          *v11 = p_Buffer;
          *(_QWORD *)(Parameters + 64) = p_Buffer;
        }
        v13 = v51;
        v14 = v49;
        v50 = 0LL;
        v51[8] = v10;
        v10 = 0LL;
        if ( !v48[0] )
        {
          v15 = *(_QWORD **)(Parameters + 48);
          v16 = v14 + 1;
          if ( *v15 != Parameters + 40 )
          {
            goto LABEL_16;
          }
          *v16 = Parameters + 40;
          v14[2] = v15;
          *v15 = v16;
          *(_QWORD *)(Parameters + 48) = v16;
        }
        v13[7] = v14;
        v17 = *(_QWORD **)(Parameters + 32);
        v18 = v13 + 1;
        v19 = 0LL;
        v49 = 0LL;
        if ( *v17 != Parameters + 24 )
        {
LABEL_16:
          __fastfail(3u);
        }
        *v18 = Parameters + 24;
        v13[2] = v17;
        *v17 = v18;
        *(_QWORD *)(Parameters + 32) = v18;
        *(_QWORD *)(Parameters + 16) = v13;
        v51 = 0LL;
      }
      if ( !v47 && v10 )
      {
        NvmeNativeDumpFreeDumpDriverInfo((PVOID *)&v50);
      }
      if ( !v48[0] && v19 )
      {
        NvmeDumpFreeDumpAdapterInfo(&v49);
      }
    }
    if ( v51 )
    {
      NvmeNativeDumpFreeDumpDiskInfo((PVOID *)&v51);
    }
    goto LABEL_27;
  }
  v6 = -1073741790;
LABEL_27:
  v20 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v6;
  if ( v20 )
  {
    goto LABEL_93;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v22 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v22->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_93;
    }
    v24 = &EventNonReadWriteRequestComplete;
    goto LABEL_92;
  }
  if ( v22->MajorFunction != 15 )
  {
    if ( v22->MajorFunction != 27 )
    {
      goto LABEL_93;
    }
    if ( v22->MinorFunction == 7 && !v22->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v45) = a2->IoStatus.Status;
        LODWORD(v44) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v21, (__int64)v22, &Guid, a2, v44, v45);
      }
      goto LABEL_93;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_93;
    }
    v24 = &EventPnpRequestComplete;
LABEL_92:
    LODWORD(v44) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v21, v24, &Guid, a2, v44);
    goto LABEL_93;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_93;
  }
  ProviderId = v22->Parameters.WMI.ProviderId;
  v26 = 0;
  v27 = 0LL;
  v47 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v38 = *(_BYTE *)(ProviderId + 72);
    v27 = *(_BYTE **)(ProviderId + 32);
    v28 = *(_BYTE *)(ProviderId + 11);
    v26 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_69;
    }
    goto LABEL_93;
  }
  v32 = 0LL;
  v48[0] = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_93;
  }
  v33 = *(_DWORD *)(ProviderId + 56);
  v21 = 0LL;
  LODWORD(v50) = 0;
  LODWORD(v49) = v33;
  if ( !v33 )
  {
    goto LABEL_66;
  }
  v34 = (unsigned int)v49;
  v35 = (unsigned int *)(ProviderId + 120);
  v51 = (_QWORD *)(ProviderId + 120);
  while ( 1 )
  {
    v36 = *v35;
    if ( (unsigned int)v36 >= 0x80 )
    {
      v37 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v36 < (unsigned int)v37 )
      {
        break;
      }
    }
LABEL_60:
    v21 = (unsigned int)(v21 + 1);
    v35 = (unsigned int *)v51 + 1;
    LODWORD(v50) = v21;
    v51 = (_QWORD *)((char *)v51 + 4);
    if ( (unsigned int)v21 >= v34 )
    {
      goto LABEL_66;
    }
  }
  if ( *(_DWORD *)(v36 + ProviderId) != 64 )
  {
    v21 = (unsigned int)(*(_DWORD *)(v36 + ProviderId) - 65);
    if ( *(_DWORD *)(v36 + ProviderId) == 65 )
    {
      v21 = v36 + 56;
      if ( v36 + 56 <= v37 )
      {
        v48[0] = 1;
        if ( *(_BYTE *)(v36 + ProviderId + 10) )
        {
          v32 = (char *)(v36 + ProviderId + 24);
        }
        v26 = *(_BYTE *)(v36 + ProviderId + 8);
        v27 = *(_BYTE **)(v36 + ProviderId + 16);
        v28 = *(_BYTE *)(v36 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v36 + ProviderId) == 66 )
    {
      v21 = v36 + 40;
      if ( v36 + 40 <= v37 )
      {
        if ( *(_DWORD *)(v36 + ProviderId + 12) )
        {
          v32 = (char *)(v36 + ProviderId + 32);
        }
        v27 = *(_BYTE **)(v36 + ProviderId + 24);
        goto LABEL_65;
      }
    }
    goto LABEL_58;
  }
  v21 = v36 + 40;
  if ( v36 + 40 > v37 )
  {
LABEL_58:
    if ( v48[0] )
    {
      goto LABEL_66;
    }
    LODWORD(v21) = (_DWORD)v50;
    v34 = (unsigned int)v49;
    goto LABEL_60;
  }
  if ( *(_BYTE *)(v36 + ProviderId + 10) )
  {
    v32 = (char *)(v36 + ProviderId + 24);
  }
  v27 = *(_BYTE **)(v36 + ProviderId + 16);
LABEL_65:
  v28 = *(_BYTE *)(v36 + ProviderId + 9);
  v26 = *(_BYTE *)(v36 + ProviderId + 8);
LABEL_66:
  if ( v32 )
  {
    v38 = *v32;
    v30 = 0;
LABEL_69:
    LOBYTE(v21) = v38 - 8;
    if ( (v21 & 0x5D) == 0 )
    {
      v39 = *(_BYTE *)(ProviderId + 3);
      if ( v39 == 1 || !v27 || !v28 )
      {
        goto LABEL_88;
      }
      LOBYTE(ProviderId) = 0;
      v21 = (unsigned __int64)&v27[v28];
      v40 = v27 + 8;
      if ( (unsigned __int8)((*v27 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v40 <= v21 )
        {
          LOBYTE(ProviderId) = 1;
          v30 = v27[2];
          v29 = v27[1] & 0xF;
          v31 = v27[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v40 <= v21 )
        {
          v29 = v27[2] & 0xF;
          v41 = v28;
          if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
          {
            v41 = (unsigned __int8)v27[7] + 8;
          }
          v21 = (unsigned __int64)(v27 + 13);
          ProviderId = (unsigned __int64)&v27[v41];
          if ( (unsigned __int64)(v27 + 13) > ProviderId )
          {
            v47 = 0;
          }
          else
          {
            v47 = v27[12];
          }
          if ( (unsigned __int64)(v27 + 14) <= ProviderId )
          {
            v31 = *(_BYTE *)v21;
          }
          LOBYTE(ProviderId) = 1;
        }
        v30 = v47;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v30;
        v42 = v31;
      }
      else
      {
LABEL_88:
        v29 = 0;
        v42 = 0;
      }
      LOBYTE(v46) = v26;
      LOBYTE(v45) = v39;
      LODWORD(v44) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v21, ProviderId, &Guid, a2, v44, v45, v46, v29, v3, v42, a2);
    }
  }
LABEL_93:
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
