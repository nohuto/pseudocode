/*
 * XREFs of NvmeAdapterGetControllers
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterFindSubsystemPort
 *     NvmeControllerAcquireRundown
 */

__int64 __fastcall NvmeAdapterGetControllers(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v3; // ebx
  _IRP *v4; // rdi
  unsigned int v5; // r15d
  _IRP *MasterIrp; // rax
  __int64 v7; // r13
  _IRP *v8; // r14
  unsigned int v9; // eax
  _QWORD *v10; // r12
  _MDL **p_MdlAddress; // rsi
  _QWORD *v12; // r13
  unsigned __int64 v13; // rbp
  int *v14; // rax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  __int64 Size; // rax
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  char v25; // r14
  _BYTE *v26; // r8
  unsigned __int8 v27; // r10
  char v28; // r11
  char v29; // r13
  char v30; // r12
  char *v31; // rsi
  unsigned int v32; // r9d
  unsigned int *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rbp
  char v36; // cl
  char v37; // r9
  _BYTE *v38; // rax
  unsigned int v39; // eax
  unsigned __int64 v40; // r9
  char v41; // al
  int Status; // [rsp+20h] [rbp-B8h]
  char v44; // [rsp+60h] [rbp-78h]
  char v45; // [rsp+60h] [rbp-78h]
  int v46; // [rsp+64h] [rbp-74h]
  __int64 v48; // [rsp+70h] [rbp-68h]
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  a2->IoStatus.Information = 0LL;
  v4 = a2;
  v5 = 0;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp
      && CurrentStackLocation->Parameters.Create.Options >= 0x10
      && MasterIrp->Type == 1
      && MasterIrp->Size >= 0x10u )
    {
      v44 = *(_BYTE *)(&MasterIrp->Size + 1) & 1;
      if ( CurrentStackLocation->Parameters.Read.Length >= 8 )
      {
        *(_QWORD *)&Guid.Data1 = NvmeAdapterFindSubsystemPort(
                                   a1,
                                   (_QWORD *)((__int64)MasterIrp->MdlAddress ^ a1),
                                   0,
                                   0LL);
        v7 = *(_QWORD *)&Guid.Data1;
        if ( *(_QWORD *)&Guid.Data1 )
        {
          v8 = v4->AssociatedIrp.MasterIrp;
          memset_0(v8, 0, CurrentStackLocation->Parameters.Read.Length);
          v8->Type = 1;
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite((PERESOURCE)(v7 + 632), 1u);
          v9 = (unsigned __int16)(32 * *(_WORD *)(v7 + 624) + 8);
          v8->Size = v9;
          if ( CurrentStackLocation->Parameters.Read.Length < v9 )
          {
            Size = 8LL;
          }
          else
          {
            v10 = *(_QWORD **)(v7 + 608);
            p_MdlAddress = &v8->MdlAddress;
            if ( v10 != (_QWORD *)(v7 + 608) )
            {
              v12 = (_QWORD *)(v7 + 608);
              do
              {
                v13 = (unsigned __int64)(v10 - 8);
                if ( (int)NvmeControllerAcquireRundown((__int64)(v10 - 8)) >= 0 )
                {
                  v14 = (int *)(v13 + 568);
                  if ( !v44 || *v14 == 2 )
                  {
                    *(_DWORD *)p_MdlAddress = 2097153;
                    v15 = *v14;
                    if ( *v14 == 2 )
                    {
                      *((_DWORD *)p_MdlAddress + 1) |= 1u;
                    }
                    else if ( v15 == 3 )
                    {
                      *((_DWORD *)p_MdlAddress + 1) |= 2u;
                    }
                    else if ( v15 == 4 )
                    {
                      v16 = *((_DWORD *)p_MdlAddress + 1);
                      if ( **(_DWORD **)(v13 + 1288) == 1 )
                      {
                        v17 = v16 | 0x10;
                      }
                      else
                      {
                        v17 = v16 | 4;
                      }
                      *((_DWORD *)p_MdlAddress + 1) = v17;
                    }
                    if ( (*(_BYTE *)(v13 + 136) & 4) != 0 )
                    {
                      *((_DWORD *)p_MdlAddress + 1) |= 8u;
                    }
                    p_MdlAddress[1] = (_MDL *)(v13 ^ a1);
                    *((_WORD *)p_MdlAddress + 8) = *(_WORD *)(v13 + 4);
                    *((_DWORD *)p_MdlAddress + 5) = *(_DWORD *)(v13 + 572);
                    if ( *(_DWORD *)(v13 + 572) == 1 )
                    {
                      *((_WORD *)p_MdlAddress + 12) = *(_WORD *)(v13 + 20);
                      *((_WORD *)p_MdlAddress + 13) = *(_WORD *)(v13 + 8);
                    }
                    ++*(_DWORD *)(&v8->Size + 1);
                    p_MdlAddress += 4;
                  }
                  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 552));
                }
                v10 = (_QWORD *)*v10;
              }
              while ( v10 != v12 );
              v4 = a2;
              v5 = 0;
              v7 = *(_QWORD *)&Guid.Data1;
            }
            if ( *(_DWORD *)(&v8->Size + 1) < *(_DWORD *)(v7 + 624) )
            {
              v8->Size = 32 * *(&v8->Size + 1) + 8;
            }
            Size = v8->Size;
          }
          v4->IoStatus.Information = Size;
          ExReleaseResourceLite((PERESOURCE)(v7 + 632));
          KeLeaveCriticalRegion();
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 40));
        }
        else
        {
          v5 = -1073741275;
        }
      }
      else
      {
        v5 = -1073741789;
      }
    }
    else
    {
      v5 = -1073741811;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&v4->Tail.CompletionKey + 21) = -84;
  v4->IoStatus.Status = v5;
  if ( v19 )
  {
    goto LABEL_105;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(v4, &Guid);
  v21 = (__int64)v4->Tail.Overlay.CurrentStackLocation;
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_105;
    }
    Status = v4->IoStatus.Status;
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_104;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_105;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)v4->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, v4, v3, v4->IoStatus.Status);
      }
      goto LABEL_105;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_105;
    }
    v23 = &EventPnpRequestComplete;
    Status = v4->IoStatus.Status;
LABEL_104:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, v4, Status);
    goto LABEL_105;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_105;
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
      goto LABEL_105;
    }
LABEL_83:
    LOBYTE(v20) = v36 - 8;
    if ( (v20 & 0x5D) != 0 )
    {
      goto LABEL_105;
    }
    if ( *(_BYTE *)(v24 + 3) == 1 || !v26 || !v27 )
    {
      goto LABEL_100;
    }
    v37 = 0;
    v20 = (unsigned __int64)&v26[v27];
    v38 = v26 + 8;
    if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_98;
      }
      v29 = v26[2];
      v28 = v26[1] & 0xF;
      v30 = v26[3];
    }
    else
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_98;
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
LABEL_98:
    if ( v37 )
    {
      LOBYTE(v3) = v29;
      v41 = v30;
LABEL_101:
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
      goto LABEL_105;
    }
LABEL_100:
    v28 = 0;
    v41 = 0;
    goto LABEL_101;
  }
  v31 = 0LL;
  v45 = 0;
  if ( *(_DWORD *)(v24 + 20) )
  {
    goto LABEL_105;
  }
  v20 = 0LL;
  v46 = 0;
  if ( !*(_DWORD *)(v24 + 56) )
  {
    goto LABEL_80;
  }
  v32 = *(_DWORD *)(v24 + 56);
  v33 = (unsigned int *)(v24 + 120);
  v48 = v24 + 120;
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
LABEL_74:
    v20 = (unsigned int)(v20 + 1);
    v33 = (unsigned int *)(v48 + 4);
    v46 = v20;
    v48 += 4LL;
    if ( (unsigned int)v20 >= v32 )
    {
      goto LABEL_80;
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
        v45 = 1;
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
        goto LABEL_79;
      }
    }
    goto LABEL_72;
  }
  v20 = v34 + 40;
  if ( v34 + 40 > v35 )
  {
LABEL_72:
    if ( v45 )
    {
      goto LABEL_80;
    }
    LODWORD(v20) = v46;
    v32 = *(_DWORD *)(v24 + 56);
    goto LABEL_74;
  }
  if ( *(_BYTE *)(v34 + v24 + 10) )
  {
    v31 = (char *)(v34 + v24 + 24);
  }
  v26 = *(_BYTE **)(v34 + v24 + 16);
LABEL_79:
  v27 = *(_BYTE *)(v34 + v24 + 9);
  v25 = *(_BYTE *)(v34 + v24 + 8);
LABEL_80:
  if ( v31 )
  {
    v36 = *v31;
    goto LABEL_83;
  }
LABEL_105:
  IofCompleteRequest(v4, 0);
  return v5;
}
