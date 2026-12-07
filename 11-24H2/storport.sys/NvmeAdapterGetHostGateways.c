/*
 * XREFs of NvmeAdapterGetHostGateways
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterHostGatewayAcquireRundown
 */

__int64 __fastcall NvmeAdapterGetHostGateways(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v3; // edi
  _IRP *v4; // rsi
  unsigned int v6; // r12d
  _IRP *MasterIrp; // r14
  __int64 v8; // rbx
  unsigned __int16 v9; // dx
  __int64 v10; // rax
  _MDL **p_MdlAddress; // rbx
  _QWORD *v12; // r12
  unsigned __int64 v13; // r15
  _OWORD *v14; // rcx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  __int64 Size; // rax
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  char v25; // r14
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // r11
  char v29; // r13
  char v30; // r15
  char *v31; // rbx
  unsigned int v32; // r8d
  unsigned int *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rbp
  char v36; // cl
  char v37; // r8
  _BYTE *v38; // rax
  unsigned int v39; // eax
  unsigned __int64 v40; // r8
  char v41; // al
  int Status; // [rsp+20h] [rbp-A8h]
  char v44; // [rsp+60h] [rbp-68h]
  int v45; // [rsp+68h] [rbp-60h]
  __int64 v47; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  a2->IoStatus.Information = 0LL;
  v4 = a2;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    if ( CurrentStackLocation->Parameters.Read.Length >= 8 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      memset_0(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
      MasterIrp->Type = 1;
      v8 = *(_QWORD *)(a1 + 592);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 24), 1u);
      v9 = 320 * *(_WORD *)(*(_QWORD *)(a1 + 592) + 16LL) + 8;
      MasterIrp->Size = v9;
      if ( CurrentStackLocation->Parameters.Read.Length < v9 )
      {
        Size = 8LL;
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 592);
        p_MdlAddress = &MasterIrp->MdlAddress;
        v12 = *(_QWORD **)v10;
        if ( *(_QWORD *)v10 != v10 )
        {
          do
          {
            v13 = (unsigned __int64)(v12 - 3);
            if ( (int)NvmeAdapterHostGatewayAcquireRundown((__int64)(v12 - 3)) >= 0 )
            {
              *(_DWORD *)p_MdlAddress = 20971521;
              v14 = (_OWORD *)(v13 + 72);
              v15 = 2LL;
              p_MdlAddress[1] = (_MDL *)(v13 ^ a1);
              *((_DWORD *)p_MdlAddress + 5) = *(_DWORD *)(v13 + 4);
              *((_DWORD *)p_MdlAddress + 6) = *(_DWORD *)(v13 + 8);
              v16 = (_OWORD *)((char *)p_MdlAddress + 28);
              do
              {
                *v16 = *v14;
                v16[1] = v14[1];
                v16[2] = v14[2];
                v16[3] = v14[3];
                v16[4] = v14[4];
                v16[5] = v14[5];
                v16[6] = v14[6];
                v16 += 8;
                v17 = v14[7];
                v14 += 8;
                *(v16 - 1) = v17;
                --v15;
              }
              while ( v15 );
              *(_OWORD *)((char *)p_MdlAddress + 284) = *(_OWORD *)(v13 + 328);
              *(_OWORD *)((char *)p_MdlAddress + 300) = *(_OWORD *)(v13 + 344);
              ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 56));
              ++*(_DWORD *)(&MasterIrp->Size + 1);
              p_MdlAddress += 40;
            }
            v12 = (_QWORD *)*v12;
            v10 = *(_QWORD *)(a1 + 592);
          }
          while ( v12 != (_QWORD *)v10 );
          v4 = a2;
        }
        if ( *(_DWORD *)(&MasterIrp->Size + 1) < *(_DWORD *)(v10 + 16) )
        {
          MasterIrp->Size = 320 * *(&MasterIrp->Size + 1) + 8;
        }
        Size = MasterIrp->Size;
        v6 = 0;
      }
      v4->IoStatus.Information = Size;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 592) + 24LL));
      KeLeaveCriticalRegion();
    }
    else
    {
      v6 = -1073741789;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&v4->Tail.CompletionKey + 21) = -84;
  v4->IoStatus.Status = v6;
  if ( v19 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(v4, &Guid);
  v21 = (__int64)v4->Tail.Overlay.CurrentStackLocation;
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_83;
    }
    Status = v4->IoStatus.Status;
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_83;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)v4->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, v4, v3, v4->IoStatus.Status);
      }
      goto LABEL_83;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v23 = &EventPnpRequestComplete;
    Status = v4->IoStatus.Status;
LABEL_82:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, v4, Status);
    goto LABEL_83;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_83;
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
      goto LABEL_83;
    }
LABEL_61:
    LOBYTE(v20) = v36 - 8;
    if ( (v20 & 0x5D) != 0 )
    {
      goto LABEL_83;
    }
    if ( *(_BYTE *)(v24 + 3) == 1 || !v26 || !v27 )
    {
      goto LABEL_78;
    }
    v37 = 0;
    v20 = (unsigned __int64)&v26[v27];
    v38 = v26 + 8;
    if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_76;
      }
      v29 = v26[2];
      v28 = v26[1] & 0xF;
      v30 = v26[3];
    }
    else
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_76;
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
LABEL_76:
    if ( v37 )
    {
      LOBYTE(v3) = v29;
      v41 = v30;
LABEL_79:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v20,
        v24,
        &Guid,
        v4,
        v4->IoStatus.Status,
        *(_BYTE *)(v24 + 3),
        v25,
        v28,
        v3,
        v41,
        v4);
      goto LABEL_83;
    }
LABEL_78:
    v28 = 0;
    v41 = 0;
    goto LABEL_79;
  }
  v31 = 0LL;
  v44 = 0;
  if ( *(_DWORD *)(v24 + 20) )
  {
    goto LABEL_83;
  }
  v20 = 0LL;
  v45 = 0;
  if ( !*(_DWORD *)(v24 + 56) )
  {
    goto LABEL_58;
  }
  v32 = *(_DWORD *)(v24 + 56);
  v33 = (unsigned int *)(v24 + 120);
  v47 = v24 + 120;
  while ( 1 )
  {
    v34 = *v33;
    if ( (unsigned int)v34 >= 0x80 )
    {
      v35 = *(unsigned int *)(v24 + 16);
      if ( (unsigned int)v34 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_52:
    v20 = (unsigned int)(v20 + 1);
    v33 = (unsigned int *)(v47 + 4);
    v45 = v20;
    v47 += 4LL;
    if ( (unsigned int)v20 >= v32 )
    {
      goto LABEL_58;
    }
  }
  if ( *(_DWORD *)(v34 + v24) != 64 )
  {
    v20 = (unsigned int)(*(_DWORD *)(v34 + v24) - 65);
    if ( *(_DWORD *)(v34 + v24) == 65 )
    {
      v20 = v34 + 56;
      if ( v34 + 56 <= v35 )
      {
        v44 = 1;
        if ( *(_BYTE *)(v34 + v24 + 10) )
        {
          v31 = (char *)(v34 + v24 + 24);
        }
        v25 = *(_BYTE *)(v34 + v24 + 8);
        v26 = *(_BYTE **)(v34 + v24 + 16);
        v27 = *(_BYTE *)(v34 + v24 + 9);
      }
    }
    else if ( *(_DWORD *)(v34 + v24) == 66 )
    {
      v20 = v34 + 40;
      if ( v34 + 40 <= v35 )
      {
        if ( *(_DWORD *)(v34 + v24 + 12) )
        {
          v31 = (char *)(v34 + v24 + 32);
        }
        v26 = *(_BYTE **)(v34 + v24 + 24);
        goto LABEL_57;
      }
    }
    goto LABEL_50;
  }
  v20 = v34 + 40;
  if ( v34 + 40 > v35 )
  {
LABEL_50:
    if ( v44 )
    {
      goto LABEL_58;
    }
    LODWORD(v20) = v45;
    v32 = *(_DWORD *)(v24 + 56);
    goto LABEL_52;
  }
  if ( *(_BYTE *)(v34 + v24 + 10) )
  {
    v31 = (char *)(v34 + v24 + 24);
  }
  v26 = *(_BYTE **)(v34 + v24 + 16);
LABEL_57:
  v27 = *(_BYTE *)(v34 + v24 + 9);
  v25 = *(_BYTE *)(v34 + v24 + 8);
LABEL_58:
  if ( v31 )
  {
    v36 = *v31;
    goto LABEL_61;
  }
LABEL_83:
  IofCompleteRequest(v4, 0);
  return v6;
}
