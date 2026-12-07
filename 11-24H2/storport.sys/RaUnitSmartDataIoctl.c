/*
 * XREFs of RaUnitSmartDataIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     RaUnitBuildSrbForSmartReadData
 *     RaUnitBuildSrbForSmartReturnStatus
 *     RaUnitSmartReturnStatus
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaUnitSmartDataIoctl(__int64 a1, __int64 a2)
{
  char *v2; // r12
  int v3; // edi
  __int64 v5; // rdx
  int v7; // ecx
  int Status; // esi
  _DWORD *v9; // r13
  unsigned int v10; // r8d
  __int128 *v11; // rcx
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rbp
  char *Pool; // rax
  _DWORD *v17; // rsi
  _DWORD *v18; // rsi
  char v19; // r8
  void *v20; // rcx
  _WORD *Srb; // r15
  char v22; // al
  PVOID v23; // rsi
  PVOID v24; // rcx
  PIRP v25; // rsi
  __int64 v26; // r8
  _IRP *v27; // rax
  NTSTATUS v28; // eax
  _IRP *v29; // r8
  _OWORD *v30; // rdx
  unsigned int v31; // eax
  _OWORD *v32; // rax
  _OWORD *v33; // r13
  __int64 v34; // rcx
  __int128 v35; // xmm1
  bool v36; // cf
  _OWORD *v37; // r12
  __int64 v38; // rax
  __int128 v39; // xmm1
  bool v40; // zf
  unsigned __int64 v41; // rcx
  __int64 v42; // rdx
  int *v43; // rax
  const EVENT_DESCRIPTOR *v44; // rdx
  __int64 v45; // rdx
  char v46; // bp
  _BYTE *v47; // r9
  unsigned __int8 v48; // r10
  char v49; // r11
  char v50; // r13
  char v51; // r12
  char *v52; // rbx
  int v53; // eax
  unsigned int v54; // r8d
  unsigned int *v55; // rax
  __int64 v56; // rax
  unsigned __int64 v57; // r15
  char v58; // cl
  char v59; // r8
  _BYTE *v60; // rax
  unsigned int v61; // eax
  unsigned __int64 v62; // r8
  char v63; // al
  __int64 v65; // [rsp+20h] [rbp-C8h]
  __int64 v66; // [rsp+28h] [rbp-C0h]
  __int64 v67; // [rsp+28h] [rbp-C0h]
  __int64 v68; // [rsp+30h] [rbp-B8h]
  __int64 v69; // [rsp+38h] [rbp-B0h]
  char v70[8]; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v71; // [rsp+68h] [rbp-80h]
  PIRP Irp; // [rsp+70h] [rbp-78h]
  PVOID v73; // [rsp+78h] [rbp-70h]
  PVOID P; // [rsp+80h] [rbp-68h]
  _IO_STATUS_BLOCK v75; // [rsp+88h] [rbp-60h] BYREF
  GUID Guid; // [rsp+98h] [rbp-50h] BYREF

  v2 = *(char **)(a1 + 3424);
  v3 = 0;
  Irp = (PIRP)a1;
  v5 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(a1 + 3432);
  Status = 0;
  v70[0] = 0;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = *(_DWORD *)(v5 + 8);
  v75 = 0LL;
  if ( (((v7 - 8) & 0xFFFFFFFD) != 0 || (*(_BYTE *)(a1 + 506) & 0x10) == 0) && v7 != 11 )
  {
    Status = -1073741637;
LABEL_59:
    v15 = 0LL;
    goto LABEL_60;
  }
  if ( *(_DWORD *)(v5 + 16) < 0xCu )
  {
    goto LABEL_58;
  }
  if ( v10 < 0x20C )
  {
    Status = -1073741789;
    goto LABEL_59;
  }
  if ( !v9 || *v9 != 12 || v9[1] != 12 || v9[2] > 1u )
  {
LABEL_58:
    Status = -1073741811;
    goto LABEL_59;
  }
  if ( (v9[2] & 1) != 0 )
  {
    if ( v2 )
    {
      goto LABEL_22;
    }
    goto LABEL_20;
  }
  if ( !v2 )
  {
LABEL_20:
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x210uLL, 0x54536152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 3424) = Pool;
    v2 = Pool;
    if ( !Pool )
    {
      Status = -1073741670;
      goto LABEL_59;
    }
    goto LABEL_22;
  }
  if ( (*((_DWORD *)v2 + 130) & 1) != 0
    && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)v2 < 0x430E23400uLL )
  {
    *v9 = 524;
    v11 = (__int128 *)(v2 + 8);
    v9[1] = 524;
    v12 = 4LL;
    *((_BYTE *)v9 + 8) = (*((_DWORD *)v2 + 130) & 2) != 0;
    v13 = (_OWORD *)((char *)v9 + 9);
    do
    {
      v14 = *v11;
      v11 += 8;
      *v13 = v14;
      v13 += 8;
      *(v13 - 7) = *(v11 - 7);
      *(v13 - 6) = *(v11 - 6);
      *(v13 - 5) = *(v11 - 5);
      *(v13 - 4) = *(v11 - 4);
      *(v13 - 3) = *(v11 - 3);
      *(v13 - 2) = *(v11 - 2);
      *(v13 - 1) = *(v11 - 1);
      --v12;
    }
    while ( v12 );
    *((_DWORD *)v2 + 130) |= 1u;
    v15 = 524LL;
    *(_QWORD *)v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    goto LABEL_60;
  }
LABEL_22:
  v17 = *(_DWORD **)(a1 + 24);
  if ( *v17 == 1314275652 )
  {
    v18 = v17 + 44;
  }
  else if ( *v17 == 1094997074 )
  {
    v18 = v17 + 96;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *((_BYTE *)v18 + 98);
  v20 = *(void **)(a1 + 8);
  v71 = v18;
  Srb = RaidAllocateSrb(v20, 0, v19, 1);
  if ( !Srb )
  {
    Status = -1073741801;
    goto LABEL_59;
  }
  P = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x72536152u, *(void **)(a1 + 8));
  if ( P )
  {
    v73 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *(void **)(a1 + 8));
    if ( !v73 )
    {
      Status = -1073741801;
LABEL_33:
      v15 = 0LL;
      goto LABEL_34;
    }
    RaUnitBuildSrbForSmartReturnStatus(a1, a2, (__int64)Srb, (__int64)v73, v65, *((_BYTE *)v18 + 98));
    Status = RaUnitSmartReturnStatus(a1, (unsigned __int64)Srb, (unsigned __int64)v70);
    if ( Status < 0 )
    {
      goto LABEL_33;
    }
    v22 = v70[0];
    v15 = 9LL;
    v23 = v73;
    v24 = v73;
    *v9 = 524;
    v9[1] = 9;
    *((_BYTE *)v9 + 8) = v22;
    memset_0(v24, 0, 0xFFuLL);
    v67 = (__int64)v23;
    v25 = Irp;
    RaUnitBuildSrbForSmartReadData((__int64)Irp, a2, (__int64)Srb, (__int64)P, v65, v67, v68, *((_BYTE *)v71 + 98));
    v27 = StorBuildSynchronousScsiRequest((__int64)v25->MdlAddress, (unsigned __int64)Srb, v26, &v75);
    Irp = v27;
    if ( !v27 )
    {
      Status = -1073741801;
      goto LABEL_34;
    }
    v28 = RaSendIrpSynchronous((PDEVICE_OBJECT)v25->MdlAddress, v27);
    v29 = Irp;
    Status = v28;
    if ( v28 >= 0 )
    {
      Status = Irp->IoStatus.Status;
      if ( Status < 0 )
      {
LABEL_55:
        StorFreeSynchronousScsiRequest(v29);
LABEL_34:
        ExFreePoolWithTag(P, 'rSaR');
        if ( v73 )
        {
          ExFreePoolWithTag(v73, 'NSaR');
        }
        goto LABEL_36;
      }
      Status = PortSrbTranslateSrbToNtStatus(*((_BYTE *)Srb + 3));
    }
    if ( Status >= 0 )
    {
      if ( *((_BYTE *)Srb + 2) == 40 )
      {
        v30 = (_OWORD *)*((_QWORD *)Srb + 8);
        v31 = *((_DWORD *)Srb + 15);
      }
      else
      {
        v30 = (_OWORD *)*((_QWORD *)Srb + 3);
        v31 = *((_DWORD *)Srb + 4);
      }
      if ( v31 >= 0x200 )
      {
        v9[1] = 524;
        v32 = v30;
        v33 = (_OWORD *)((char *)v9 + 9);
        v34 = 4LL;
        do
        {
          *v33 = *v32;
          v33[1] = v32[1];
          v33[2] = v32[2];
          v33[3] = v32[3];
          v33[4] = v32[4];
          v33[5] = v32[5];
          v33[6] = v32[6];
          v33 += 8;
          v35 = v32[7];
          v32 += 8;
          *(v33 - 1) = v35;
          --v34;
        }
        while ( v34 );
        v36 = v70[0] != 0;
        *(_QWORD *)v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)v2 + 130) = (v36 ? 2 : 0) | *((_DWORD *)v2 + 130) & 0xFFFFFFFD | 1;
        v37 = v2 + 8;
        v38 = 4LL;
        do
        {
          *v37 = *v30;
          v37[1] = v30[1];
          v37[2] = v30[2];
          v37[3] = v30[3];
          v37[4] = v30[4];
          v37[5] = v30[5];
          v37[6] = v30[6];
          v37 += 8;
          v39 = v30[7];
          v30 += 8;
          *(v37 - 1) = v39;
          --v38;
        }
        while ( v38 );
        v15 = 524LL;
      }
      else
      {
        Status = -1073741823;
      }
    }
    goto LABEL_55;
  }
  Status = -1073741801;
  v15 = 0LL;
LABEL_36:
  if ( *((_BYTE *)v71 + 98) == 1 )
  {
    *((_QWORD *)Srb + 10) = 0LL;
    *((_QWORD *)Srb + 13) = 0LL;
  }
  else
  {
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
    *((_QWORD *)Srb + 4) = 0LL;
  }
  ExFreePoolWithTag(Srb, 'rSaR');
LABEL_60:
  v40 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = v15;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = Status;
  if ( v40 )
  {
    goto LABEL_124;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v42 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v42 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_124;
    }
    v44 = &EventNonReadWriteRequestComplete;
    goto LABEL_123;
  }
  if ( *(_BYTE *)v42 != 15 )
  {
    if ( *(_BYTE *)v42 != 27 )
    {
      goto LABEL_124;
    }
    if ( *(_BYTE *)(v42 + 1) == 7 && !*(_DWORD *)(v42 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v43 = *(int **)(a2 + 56);
        if ( v43 )
        {
          v3 = *v43;
        }
        LODWORD(v66) = *(_DWORD *)(a2 + 48);
        LODWORD(v65) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v41, v42, &Guid, a2, v65, v66);
      }
      goto LABEL_124;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_124;
    }
    v44 = &EventPnpRequestComplete;
LABEL_123:
    LODWORD(v65) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v41, v44, &Guid, a2, v65);
    goto LABEL_124;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_124;
  }
  v45 = *(_QWORD *)(v42 + 8);
  v46 = 0;
  v47 = 0LL;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  if ( *(_BYTE *)(v45 + 2) != 40 )
  {
    v58 = *(_BYTE *)(v45 + 72);
    v47 = *(_BYTE **)(v45 + 32);
    v48 = *(_BYTE *)(v45 + 11);
    v46 = *(_BYTE *)(v45 + 4);
    if ( *(_BYTE *)(v45 + 2) )
    {
      goto LABEL_124;
    }
LABEL_102:
    LOBYTE(v41) = v58 - 8;
    if ( (v41 & 0x5D) != 0 )
    {
      goto LABEL_124;
    }
    if ( *(_BYTE *)(v45 + 3) == 1 || !v47 || !v48 )
    {
      goto LABEL_119;
    }
    v59 = 0;
    v41 = (unsigned __int64)&v47[v48];
    v60 = v47 + 8;
    if ( (unsigned __int8)((*v47 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v60 > v41 )
      {
        goto LABEL_117;
      }
      v50 = v47[2];
      v49 = v47[1] & 0xF;
      v51 = v47[3];
    }
    else
    {
      if ( (unsigned __int64)v60 > v41 )
      {
        goto LABEL_117;
      }
      v49 = v47[2] & 0xF;
      v61 = v48;
      if ( (unsigned int)(unsigned __int8)v47[7] + 8 <= v48 )
      {
        v61 = (unsigned __int8)v47[7] + 8;
      }
      v41 = (unsigned __int64)(v47 + 13);
      v62 = (unsigned __int64)&v47[v61];
      if ( (unsigned __int64)(v47 + 13) <= v62 )
      {
        v50 = v47[12];
      }
      if ( (unsigned __int64)(v47 + 14) <= v62 )
      {
        v51 = *(_BYTE *)v41;
      }
    }
    v59 = 1;
LABEL_117:
    if ( v59 )
    {
      LOBYTE(v3) = v50;
      v63 = v51;
LABEL_120:
      LOBYTE(v69) = v49;
      LOBYTE(v68) = v46;
      LOBYTE(v66) = *(_BYTE *)(v45 + 3);
      LODWORD(v65) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v41, v45, &Guid, a2, v65, v66, v68, v69, v3, v63, a2);
      goto LABEL_124;
    }
LABEL_119:
    v49 = 0;
    v63 = 0;
    goto LABEL_120;
  }
  v52 = 0LL;
  v70[0] = 0;
  if ( *(_DWORD *)(v45 + 20) )
  {
    goto LABEL_124;
  }
  v53 = *(_DWORD *)(v45 + 56);
  v41 = 0LL;
  LODWORD(v71) = 0;
  LODWORD(Irp) = v53;
  if ( !v53 )
  {
    goto LABEL_99;
  }
  v54 = (unsigned int)Irp;
  v55 = (unsigned int *)(v45 + 120);
  v73 = (PVOID)(v45 + 120);
  while ( 1 )
  {
    v56 = *v55;
    if ( (unsigned int)v56 >= 0x80 )
    {
      v57 = *(unsigned int *)(v45 + 16);
      if ( (unsigned int)v56 < (unsigned int)v57 )
      {
        break;
      }
    }
LABEL_93:
    v41 = (unsigned int)(v41 + 1);
    v55 = (unsigned int *)((char *)v73 + 4);
    LODWORD(v71) = v41;
    v73 = (char *)v73 + 4;
    if ( (unsigned int)v41 >= v54 )
    {
      goto LABEL_99;
    }
  }
  if ( *(_DWORD *)(v56 + v45) != 64 )
  {
    v41 = (unsigned int)(*(_DWORD *)(v56 + v45) - 65);
    if ( *(_DWORD *)(v56 + v45) == 65 )
    {
      v41 = v56 + 56;
      if ( v56 + 56 <= v57 )
      {
        v70[0] = 1;
        if ( *(_BYTE *)(v56 + v45 + 10) )
        {
          v52 = (char *)(v56 + v45 + 24);
        }
        v46 = *(_BYTE *)(v56 + v45 + 8);
        v47 = *(_BYTE **)(v56 + v45 + 16);
        v48 = *(_BYTE *)(v56 + v45 + 9);
      }
    }
    else if ( *(_DWORD *)(v56 + v45) == 66 )
    {
      v41 = v56 + 40;
      if ( v56 + 40 <= v57 )
      {
        if ( *(_DWORD *)(v56 + v45 + 12) )
        {
          v52 = (char *)(v56 + v45 + 32);
        }
        v47 = *(_BYTE **)(v56 + v45 + 24);
        goto LABEL_98;
      }
    }
    goto LABEL_91;
  }
  v41 = v56 + 40;
  if ( v56 + 40 > v57 )
  {
LABEL_91:
    if ( v70[0] )
    {
      goto LABEL_99;
    }
    LODWORD(v41) = (_DWORD)v71;
    v54 = (unsigned int)Irp;
    goto LABEL_93;
  }
  if ( *(_BYTE *)(v56 + v45 + 10) )
  {
    v52 = (char *)(v56 + v45 + 24);
  }
  v47 = *(_BYTE **)(v56 + v45 + 16);
LABEL_98:
  v48 = *(_BYTE *)(v56 + v45 + 9);
  v46 = *(_BYTE *)(v56 + v45 + 8);
LABEL_99:
  if ( v52 )
  {
    v58 = *v52;
    goto LABEL_102;
  }
LABEL_124:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)Status;
}
