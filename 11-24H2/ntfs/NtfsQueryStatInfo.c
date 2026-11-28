/*
 * XREFs of NtfsQueryStatInfo @ 0x1401BF400
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401BDAF0 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE530 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x14017001C (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfGetTransFileInfo @ 0x1401BDA14 (TxfGetTransFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1401BFBC0 (TxfUseCurrentFileInfo.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // r12
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rbx
  __int16 v19; // dx
  __int64 v20; // r15
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // r9
  unsigned int v24; // eax
  volatile signed __int32 *v25; // r15
  bool v26; // dl
  _DWORD *v27; // r15
  int i; // ebx
  volatile signed __int32 *v29; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  signed __int32 v31; // eax
  bool v32; // cc
  signed __int32 v33; // eax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  signed __int32 v38[8]; // [rsp+0h] [rbp-108h] BYREF
  char v39; // [rsp+50h] [rbp-B8h]
  bool v40; // [rsp+51h] [rbp-B7h]
  int v41; // [rsp+54h] [rbp-B4h]
  char v42; // [rsp+58h] [rbp-B0h]
  int v43; // [rsp+60h] [rbp-A8h]
  unsigned int v44; // [rsp+64h] [rbp-A4h]
  __int64 v45; // [rsp+68h] [rbp-A0h]
  int v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h]
  int v48; // [rsp+80h] [rbp-88h]
  int v49; // [rsp+84h] [rbp-84h]
  int v50; // [rsp+88h] [rbp-80h]
  unsigned int v51; // [rsp+8Ch] [rbp-7Ch]
  NTSTATUS AccessStatus; // [rsp+90h] [rbp-78h] BYREF
  __int64 v53; // [rsp+98h] [rbp-70h]
  __int64 v54; // [rsp+A0h] [rbp-68h]
  __int64 v55; // [rsp+A8h] [rbp-60h]
  __int64 v56; // [rsp+B0h] [rbp-58h]
  __int64 v57; // [rsp+B8h] [rbp-50h]
  __int64 v58; // [rsp+C0h] [rbp-48h]
  __int64 v59; // [rsp+C8h] [rbp-40h]
  __int64 v60; // [rsp+D0h] [rbp-38h]
  __int64 v61; // [rsp+D8h] [rbp-30h]
  ACCESS_MASK GrantedAccess; // [rsp+128h] [rbp+20h] BYREF

  v8 = a4;
  v40 = 0;
  v61 = *(_QWORD *)(a4 + 184);
  v11 = v61;
  v57 = 1LL;
  v53 = a4;
  v39 = 0;
  v12 = 0LL;
  v45 = 0LL;
  *a6 -= 72;
  v13 = *(_QWORD *)(a4 + 184);
  v47 = v13 + 128;
  if ( *(_QWORD *)(v11 + 328) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
    v39 = 1;
    if ( a7 )
    {
      v36 = *(_QWORD *)(a7 + 80);
      if ( v36 )
      {
        v57 = *(_QWORD *)(v36 + 56);
        if ( *(_DWORD *)(v36 + 36) )
        {
          v12 = *(_QWORD *)(v36 + 8);
          v45 = v12;
        }
      }
    }
    else if ( a3 )
    {
      v12 = 0LL;
      v45 = 0LL;
      v37 = *(_QWORD *)(v8 + 528);
      if ( v37 )
      {
        v12 = TxfReferenceTxfVscbForDefaultReader(v37, a3, 0LL);
        v45 = v12;
      }
      v40 = v12 != 0;
    }
    if ( v12 )
    {
      v47 = *(_QWORD *)(v12 + 104) + 16LL;
      if ( *(_QWORD *)(v12 + 112) )
        v8 = *(_QWORD *)(v12 + 112);
      v53 = v8;
    }
  }
  v14 = a5;
  memset(a5, 0, 0x48uLL);
  *v14 = *(_QWORD *)(v11 + 8);
  v14[2] = *(_QWORD *)(v11 + 192);
  v15 = v47;
  v14[1] = *(_QWORD *)v47;
  v14[3] = *(_QWORD *)(v15 + 8);
  v14[4] = *(_QWORD *)(v47 + 16);
  v41 = 0;
  v16 = *(unsigned int *)(v47 + 48);
  v17 = *(_DWORD *)(v47 + 48) & 0x5AB4B7;
  v41 = v17;
  v18 = v53;
  v19 = *(_WORD *)(v53 + 460);
  if ( v19 < 0 )
  {
    v17 |= 0x200u;
    v41 = v17;
  }
  if ( (v19 & 0x4000) != 0 )
  {
    v17 |= 0x4000u;
    v41 = v17;
  }
  if ( (*(_DWORD *)(v53 + 512) & 0x100) != 0 )
  {
    v17 |= 0x100u;
    v41 = v17;
  }
  if ( *(_DWORD *)(v53 + 256) == 160 && (v16 & 0x30000000) != 0 )
  {
    v41 = v17 | 0x10;
    v16 &= 0x800u;
    v17 |= v16 | 0x10;
  }
  else
  {
    if ( !(_BYTE)v19 )
      goto LABEL_15;
    v17 |= 0x800u;
  }
  v41 = v17;
LABEL_15:
  if ( !v17 )
    v17 = 128;
  v41 = v17;
  *((_DWORD *)v14 + 14) = v17;
  v20 = *(_QWORD *)(v11 + 328);
  if ( a1 )
  {
    v21 = v57;
    v22 = 0;
    v43 = 0;
    v49 = 0;
    v48 = 0;
    v16 = 0LL;
    v23 = 0LL;
    v58 = 0LL;
    if ( !v57 )
      v21 = 1LL;
    v59 = v21;
    if ( v20 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
      {
        v48 = 1;
        v43 = *(_WORD *)(v11 + 188) != 0;
        v49 = v43;
      }
      v44 = *(_DWORD *)(v20 + 20);
      v34 = *(_QWORD *)(v20 + 24);
      if ( v34 )
        v58 = *(_QWORD *)(v34 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      v21 = v59;
      v22 = v43;
      v16 = v44;
      v23 = v58;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v24 = *(unsigned __int16 *)(v11 + 188);
    }
    else if ( v21 == 1 || v21 != v23 )
    {
      v24 = *(unsigned __int16 *)(v11 + 188) - (_DWORD)v16 - v22;
    }
    else
    {
      v24 = *(unsigned __int16 *)(v11 + 188) - v22;
    }
  }
  else
  {
    v44 = 0;
    v51 = 0;
    v50 = 0;
    v43 = 0;
    v60 = 0LL;
    if ( v20 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
      {
        v50 = 1;
        v44 = *(_WORD *)(v11 + 188) != 0;
        v51 = v44;
      }
      v43 = *(_DWORD *)(v20 + 20);
      v35 = *(_QWORD *)(v20 + 24);
      if ( v35 )
        v60 = *(_QWORD *)(v35 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    }
    v24 = *(unsigned __int16 *)(v11 + 188) - v43 - v44;
  }
  *((_DWORD *)v14 + 16) = v24;
  v25 = (volatile signed __int32 *)v45;
  if ( v45 && *(_DWORD *)(*(_QWORD *)(v18 + 528) + 4LL) == 128 )
  {
    v54 = *(_QWORD *)(v45 + 272);
    v55 = *(_QWORD *)(*(_QWORD *)(v45 + 264) + 8LL);
  }
  else
  {
    v26 = a1 && *(_QWORD *)(a1 + 56) == v18;
    v42 = v26;
    if ( v26 )
    {
      v54 = *(_QWORD *)(v18 + 472);
      v55 = *(_QWORD *)(v18 + 32);
      v56 = *(_QWORD *)(v18 + 40);
    }
    else
    {
      v27 = (_DWORD *)(v18 + 160);
      for ( i = *(_DWORD *)(v18 + 160); ; i = 1 )
      {
        v16 = v8 + 120;
        if ( (i & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v8 + 120, v27);
          v26 = 1;
          v42 = 1;
          v16 = v8 + 120;
        }
        else
        {
          _InterlockedOr(v38, 0);
        }
        v54 = *(_QWORD *)(v53 + 472);
        v55 = *(_QWORD *)(v53 + 32);
        v56 = *(_QWORD *)(v53 + 40);
        if ( v26 )
          break;
        _InterlockedOr(v38, 0);
        if ( i == *v27 )
          goto LABEL_34;
      }
      FsRtlReleaseHeaderMutex(v16, v27);
LABEL_34:
      v25 = (volatile signed __int32 *)v45;
    }
  }
  v14[5] = v54;
  v14[6] = v55;
  if ( (v14[7] & 0x400) != 0 )
  {
    v46 = 0;
    LODWORD(a6) = 0;
    if ( !*(_QWORD *)(v11 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v11, 0LL, 0LL) )
    {
      v46 = *(_DWORD *)(v11 + 176);
      LODWORD(a6) = *(_DWORD *)(v11 + 180);
      *((_DWORD *)v14 + 15) = (_DWORD)a6;
    }
    else
    {
      TxfGetTransFileInfo(v11, &v46, &a6);
      *((_DWORD *)v14 + 15) = (_DWORD)a6;
    }
  }
  else
  {
    *((_DWORD *)v14 + 15) = 0;
  }
  if ( a8 )
  {
    GrantedAccess = 0;
    AccessStatus = 0;
    ExAcquirePushLockSharedEx(v11 + 216, 0LL);
    v29 = *(volatile signed __int32 **)(v11 + 208);
    if ( _InterlockedIncrement(v29) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(v11 + 216, 0LL);
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( !SeAccessCheck(
            (PSECURITY_DESCRIPTOR)(v29 + 7),
            a2,
            0,
            0x2000000u,
            0,
            0LL,
            GenericMapping,
            1,
            &GrantedAccess,
            &AccessStatus) )
      GrantedAccess = 0;
    if ( v29 )
    {
      v31 = _InterlockedExchangeAdd(v29, 0xFFFFFFFF);
      v32 = v31 <= 1;
      v33 = v31 - 1;
      if ( v32 )
      {
        if ( v33 )
          __fastfail(0xEu);
        ExFreePoolWithTag((PVOID)v29, 0);
      }
    }
    *((_DWORD *)v14 + 17) = GrantedAccess;
    v25 = (volatile signed __int32 *)v45;
  }
  if ( v40 )
  {
    TxfDereferenceTxfVscb(v25, 0, v16, v39);
  }
  else if ( v39 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
  }
}
