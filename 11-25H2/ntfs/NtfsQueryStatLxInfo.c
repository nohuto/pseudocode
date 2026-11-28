/*
 * XREFs of NtfsQueryStatLxInfo @ 0x1401C03F0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401BDA10 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     TxfCheckForDefaultReader @ 0x1401707E0 (TxfCheckForDefaultReader.c)
 *     TxfGetTransFileInfo @ 0x1401BD934 (TxfGetTransFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1401BFAE0 (TxfUseCurrentFileInfo.c)
 *     NtfsQueryLxMetadataEa @ 0x1401C0C64 (NtfsQueryLxMetadataEa.c)
 */

__int64 __fastcall NtfsQueryStatLxInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v10; // rbx
  int v11; // r12d
  volatile signed __int32 *v12; // rdi
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // rsi
  __int16 v22; // dx
  __int64 v23; // rax
  BOOL v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  bool v27; // dl
  int i; // esi
  __int64 v29; // r9
  int LxMetadataEa; // r14d
  volatile signed __int32 *v31; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  signed __int32 v33; // eax
  bool v34; // cc
  signed __int32 v35; // eax
  BOOL v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  signed __int32 v42[8]; // [rsp+0h] [rbp-118h] BYREF
  char v43; // [rsp+50h] [rbp-C8h]
  bool v44; // [rsp+51h] [rbp-C7h]
  int v45; // [rsp+54h] [rbp-C4h]
  char v46; // [rsp+58h] [rbp-C0h]
  BOOL v47; // [rsp+60h] [rbp-B8h]
  __int64 v48; // [rsp+68h] [rbp-B0h]
  __int64 v49; // [rsp+70h] [rbp-A8h]
  volatile signed __int32 *v50; // [rsp+78h] [rbp-A0h] BYREF
  int v51; // [rsp+80h] [rbp-98h] BYREF
  __int64 v52; // [rsp+88h] [rbp-90h]
  int v53; // [rsp+90h] [rbp-88h]
  BOOL v54; // [rsp+94h] [rbp-84h]
  int v55; // [rsp+98h] [rbp-80h]
  BOOL v56; // [rsp+9Ch] [rbp-7Ch]
  NTSTATUS AccessStatus; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-70h]
  __int64 v59; // [rsp+B0h] [rbp-68h]
  __int64 v60; // [rsp+B8h] [rbp-60h]
  __int64 v61; // [rsp+C0h] [rbp-58h]
  __int64 v62; // [rsp+C8h] [rbp-50h]
  __int64 v63; // [rsp+D0h] [rbp-48h]
  __int64 v64; // [rsp+D8h] [rbp-40h]
  __int64 v65; // [rsp+E0h] [rbp-38h]
  __int64 v66; // [rsp+E8h] [rbp-30h]
  ACCESS_MASK GrantedAccess; // [rsp+138h] [rbp+20h] BYREF

  v7 = a4;
  v44 = 0;
  v10 = *(_QWORD *)(a4 + 184);
  v66 = v10;
  v11 = 1;
  v62 = 1LL;
  v49 = a4;
  v43 = 0;
  v12 = 0LL;
  v50 = 0LL;
  v13 = a7;
  if ( a7 )
    GrantedAccess = *(unsigned __int8 *)(a7 + 88);
  else
    GrantedAccess = 0;
  v52 = v10 + 128;
  v14 = *(_QWORD *)(v10 + 328);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v43 = 1;
    if ( v13 )
    {
      v15 = *(_QWORD *)(v13 + 80);
      if ( v15 )
      {
        v62 = *(_QWORD *)(v15 + 56);
        if ( *(_DWORD *)(v15 + 36) )
        {
          v12 = *(volatile signed __int32 **)(v15 + 8);
          v50 = v12;
        }
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, v7, (__int64 *)&v50);
      v12 = v50;
      v44 = v50 != 0LL;
    }
    if ( v12 )
    {
      v52 = *((_QWORD *)v12 + 13) + 16LL;
      if ( *((_QWORD *)v12 + 14) )
        v7 = *((_QWORD *)v12 + 14);
      v49 = v7;
    }
  }
  v16 = a5;
  memset(a5, 0, 0x60uLL);
  *v16 = *(_QWORD *)(v10 + 8);
  v16[2] = *(_QWORD *)(v10 + 192);
  v17 = v52;
  v16[1] = *(_QWORD *)v52;
  v16[3] = *(_QWORD *)(v17 + 8);
  v16[4] = *(_QWORD *)(v52 + 16);
  v18 = 0LL;
  v45 = 0;
  v65 = v52;
  v19 = *(unsigned int *)(v52 + 48);
  v20 = *(_DWORD *)(v52 + 48) & 0x5AB4B7;
  v45 = v20;
  v21 = v49;
  v22 = *(_WORD *)(v49 + 460);
  if ( v22 < 0 )
  {
    v20 |= 0x200u;
    v45 = v20;
  }
  if ( (v22 & 0x4000) != 0 )
  {
    v20 |= 0x4000u;
    v45 = v20;
  }
  if ( (*(_DWORD *)(v49 + 512) & 0x100) != 0 )
  {
    v20 |= 0x100u;
    v45 = v20;
  }
  if ( *(_DWORD *)(v49 + 256) == 160 && (v19 & 0x30000000) != 0 )
  {
    v45 = v20 | 0x10;
    v19 &= 0x800u;
    v20 |= v19 | 0x10;
  }
  else
  {
    if ( !(_BYTE)v22 )
      goto LABEL_19;
    v20 |= 0x800u;
  }
  v45 = v20;
LABEL_19:
  if ( !v20 )
    v20 = 128;
  v45 = v20;
  *((_DWORD *)v16 + 14) = v20;
  v23 = *(_QWORD *)(v10 + 328);
  v48 = v23;
  v24 = 0;
  if ( a1 )
  {
    v25 = v62;
    v47 = 0;
    v54 = 0;
    v53 = 0;
    v19 = 0LL;
    v63 = 0LL;
    if ( !v62 )
      v25 = 1LL;
    v58 = v25;
    if ( v23 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
      v37 = v48;
      if ( (*(_DWORD *)(v48 + 4) & 0x200000) != 0 )
      {
        v53 = 1;
        v47 = *(_WORD *)(v10 + 188) != 0;
        v54 = v47;
      }
      LODWORD(v48) = *(_DWORD *)(v48 + 20);
      v38 = *(_QWORD *)(v37 + 24);
      if ( v38 )
        v63 = *(_QWORD *)(v38 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
      v25 = v58;
      v24 = v47;
      v19 = (unsigned int)v48;
      v18 = v63;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v26 = *(unsigned __int16 *)(v10 + 188);
    }
    else if ( v25 == 1 || v25 != v18 )
    {
      v26 = *(unsigned __int16 *)(v10 + 188) - (_DWORD)v19 - v24;
    }
    else
    {
      v26 = *(unsigned __int16 *)(v10 + 188) - v24;
    }
  }
  else
  {
    v36 = 0;
    v47 = 0;
    v56 = 0;
    v55 = 0;
    v64 = 0LL;
    if ( v23 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
      v39 = v48;
      if ( (*(_DWORD *)(v48 + 4) & 0x200000) != 0 )
      {
        v55 = 1;
        v47 = *(_WORD *)(v10 + 188) != 0;
        v56 = v47;
      }
      LODWORD(v48) = *(_DWORD *)(v48 + 20);
      v40 = *(_QWORD *)(v39 + 24);
      if ( v40 )
        v64 = *(_QWORD *)(v40 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
      v36 = v47;
      v24 = v48;
    }
    v26 = *(unsigned __int16 *)(v10 + 188) - v24 - v36;
  }
  *((_DWORD *)v16 + 16) = v26;
  if ( v50 && *(_DWORD *)(*(_QWORD *)(v21 + 528) + 4LL) == 128 )
  {
    v59 = *((_QWORD *)v50 + 34);
    v60 = *(_QWORD *)(*((_QWORD *)v50 + 33) + 8LL);
  }
  else
  {
    v27 = a1 && *(_QWORD *)(a1 + 56) == v21;
    v46 = v27;
    if ( v27 )
    {
      v59 = *(_QWORD *)(v21 + 472);
      v60 = *(_QWORD *)(v21 + 32);
      v61 = *(_QWORD *)(v21 + 40);
    }
    else
    {
      v19 = v21 + 160;
      v58 = v21 + 160;
      for ( i = *(_DWORD *)(v21 + 160); ; i = 1 )
      {
        v29 = v7 + 120;
        if ( (i & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v7 + 120, v19);
          v27 = 1;
          v46 = 1;
          v19 = v58;
          v29 = v7 + 120;
        }
        else
        {
          _InterlockedOr(v42, 0);
        }
        v59 = *(_QWORD *)(v49 + 472);
        v60 = *(_QWORD *)(v49 + 32);
        v61 = *(_QWORD *)(v49 + 40);
        if ( v27 )
          break;
        _InterlockedOr(v42, 0);
        if ( i == *(_DWORD *)v19 )
          goto LABEL_38;
      }
      FsRtlReleaseHeaderMutex(v29, v19);
LABEL_38:
      v21 = v49;
    }
  }
  v16[5] = v59;
  v16[6] = v60;
  if ( (v16[7] & 0x400) != 0 )
  {
    v51 = 0;
    LODWORD(a7) = 0;
    if ( !*(_QWORD *)(v10 + 328) || TxfUseCurrentFileInfo(a1, v10, 0, 0LL) )
    {
      v51 = *(_DWORD *)(v10 + 176);
      LODWORD(a7) = *(_DWORD *)(v10 + 180);
      *((_DWORD *)v16 + 15) = a7;
    }
    else
    {
      TxfGetTransFileInfo(v10, &v51, &a7);
      *((_DWORD *)v16 + 15) = a7;
    }
  }
  else
  {
    *((_DWORD *)v16 + 15) = 0;
  }
  LxMetadataEa = 0;
  if ( (*(_DWORD *)(v65 + 48) & 0x40000) != 0 )
    LxMetadataEa = NtfsQueryLxMetadataEa(a1, v10, v13, GrantedAccess, (__int64)v16);
  if ( (v16[9] & 4) == 0 )
  {
    GrantedAccess = 0;
    AccessStatus = 0;
    ExAcquirePushLockSharedEx(v10 + 216, 0LL);
    v31 = *(volatile signed __int32 **)(v10 + 208);
    if ( _InterlockedIncrement(v31) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(v10 + 216, 0LL);
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( !SeAccessCheck(
            (PSECURITY_DESCRIPTOR)(v31 + 7),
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
    if ( v31 )
    {
      v33 = _InterlockedExchangeAdd(v31, 0xFFFFFFFF);
      v34 = v33 <= 1;
      v35 = v33 - 1;
      if ( v34 )
      {
        if ( v35 )
          __fastfail(0xEu);
        ExFreePoolWithTag((PVOID)v31, 0);
      }
    }
    *((_DWORD *)v16 + 17) = GrantedAccess;
    v21 = v49;
  }
  if ( (unsigned __int16)(*(_WORD *)v21 - 1795) > 1u || (*(_DWORD *)(*(_QWORD *)(v21 + 184) + 16LL) & 0x400) == 0 )
    v11 = 0;
  if ( v11 )
    *((_DWORD *)v16 + 18) |= 0x10u;
  if ( LxMetadataEa >= 0 )
    *a6 -= 96;
  if ( v44 )
  {
    TxfDereferenceTxfVscb(v50, 0, v19, v43);
  }
  else if ( v43 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
  }
  return (unsigned int)LxMetadataEa;
}
