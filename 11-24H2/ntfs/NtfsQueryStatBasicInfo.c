/*
 * XREFs of NtfsQueryStatBasicInfo @ 0x1401BFCB4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401BDAF0 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfCheckForDefaultReader @ 0x1401708C0 (TxfCheckForDefaultReader.c)
 *     TxfGetCurrentFileInfo @ 0x1401C0310 (TxfGetCurrentFileInfo.c)
 */

__int64 __fastcall NtfsQueryStatBasicInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5, __int64 a6)
{
  __int64 v7; // r13
  __int64 v10; // rsi
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // rdi
  bool v19; // zf
  int v20; // r15d
  __int64 v21; // r12
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  bool v27; // dl
  int i; // edi
  int v29; // r12d
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  signed __int32 v35[8]; // [rsp+0h] [rbp-C8h] BYREF
  char v36; // [rsp+30h] [rbp-98h]
  bool v37; // [rsp+31h] [rbp-97h]
  int v38; // [rsp+34h] [rbp-94h]
  char v39; // [rsp+38h] [rbp-90h]
  volatile signed __int32 *v40; // [rsp+40h] [rbp-88h] BYREF
  __int64 v41; // [rsp+48h] [rbp-80h]
  int v42; // [rsp+50h] [rbp-78h]
  int v43; // [rsp+54h] [rbp-74h]
  int v44; // [rsp+58h] [rbp-70h]
  int v45; // [rsp+5Ch] [rbp-6Ch]
  __int64 v46; // [rsp+60h] [rbp-68h]
  __int64 v47; // [rsp+68h] [rbp-60h]
  __int64 v48; // [rsp+70h] [rbp-58h]
  __int64 v49; // [rsp+78h] [rbp-50h]
  __int64 v50; // [rsp+80h] [rbp-48h]
  __int64 v51; // [rsp+88h] [rbp-40h]
  __int64 v52; // [rsp+90h] [rbp-38h]
  __int64 v53; // [rsp+98h] [rbp-30h]
  int v55; // [rsp+E0h] [rbp+18h]

  v7 = a3;
  v37 = 0;
  v53 = *(_QWORD *)(a3 + 184);
  v10 = v53;
  v50 = 1LL;
  v46 = a3;
  v36 = 0;
  v11 = 0LL;
  v40 = 0LL;
  v41 = v53 + 128;
  v12 = *(_QWORD *)(v53 + 328);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v36 = 1;
    if ( a6 )
    {
      v32 = *(_QWORD *)(a6 + 80);
      if ( v32 )
      {
        v50 = *(_QWORD *)(v32 + 56);
        if ( *(_DWORD *)(v32 + 36) )
        {
          v11 = *(volatile signed __int32 **)(v32 + 8);
          v40 = v11;
        }
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, v7, (__int64 *)&v40);
      v11 = v40;
      v37 = v40 != 0LL;
    }
    if ( v11 )
    {
      v41 = *((_QWORD *)v11 + 13) + 16LL;
      if ( *((_QWORD *)v11 + 14) )
        v7 = *((_QWORD *)v11 + 14);
      v46 = v7;
    }
  }
  memset(a4, 0, 0x68uLL);
  *a4 = *(_QWORD *)(v10 + 8);
  a4[2] = *(_QWORD *)(v10 + 192);
  v13 = v41;
  a4[1] = *(_QWORD *)v41;
  a4[3] = *(_QWORD *)(v13 + 8);
  a4[4] = *(_QWORD *)(v41 + 16);
  v38 = 0;
  v14 = *(_DWORD *)(v41 + 48);
  v15 = v14 & 0x5AB4B7;
  v38 = v14 & 0x5AB4B7;
  v16 = v46;
  v17 = *(unsigned __int16 *)(v46 + 460);
  if ( (v17 & 0x8000u) != 0LL )
  {
    v15 |= 0x200u;
    v38 = v15;
  }
  if ( (v17 & 0x4000) != 0 )
  {
    v15 |= 0x4000u;
    v38 = v15;
  }
  if ( (*(_DWORD *)(v46 + 512) & 0x100) != 0 )
  {
    v15 |= 0x100u;
    v38 = v15;
  }
  if ( *(_DWORD *)(v46 + 256) == 160 && (v14 & 0x30000000) != 0 )
  {
    v38 = v15 | 0x10;
    v15 |= v14 & 0x800 | 0x10;
  }
  else
  {
    if ( !(_BYTE)v17 )
      goto LABEL_16;
    v15 |= 0x800u;
  }
  v38 = v15;
LABEL_16:
  if ( !v15 )
    v15 = 128;
  v38 = v15;
  *((_DWORD *)a4 + 14) = v15;
  v18 = *(_QWORD *)(v10 + 328);
  v19 = a1 == 0;
  v20 = 0;
  if ( v19 )
  {
    v45 = 0;
    v44 = 0;
    v29 = 0;
    v52 = 0LL;
    if ( v18 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
      if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
      {
        v44 = 1;
        LOBYTE(v20) = *(_WORD *)(v10 + 188) != 0;
        v45 = v20;
      }
      v29 = *(_DWORD *)(v18 + 20);
      v31 = *(_QWORD *)(v18 + 24);
      if ( v31 )
        v52 = *(_QWORD *)(v31 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
    }
    v24 = *(unsigned __int16 *)(v10 + 188) - v29;
  }
  else
  {
    v21 = v50;
    v43 = 0;
    v42 = 0;
    v22 = 0;
    v23 = 0LL;
    v51 = 0LL;
    v17 = 1LL;
    if ( !v50 )
      v21 = 1LL;
    if ( v18 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
      if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
      {
        v42 = 1;
        LOBYTE(v20) = *(_WORD *)(v10 + 188) != 0;
        v43 = v20;
      }
      v55 = *(_DWORD *)(v18 + 20);
      v30 = *(_QWORD *)(v18 + 24);
      if ( v30 )
        v51 = *(_QWORD *)(v30 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      v23 = v51;
      v22 = v55;
      v17 = 1LL;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v25 = *(unsigned __int16 *)(v10 + 188);
      goto LABEL_26;
    }
    if ( v21 == 1 || v21 != v23 )
      v24 = *(unsigned __int16 *)(v10 + 188) - v22;
    else
      v24 = *(unsigned __int16 *)(v10 + 188);
  }
  v25 = v24 - v20;
LABEL_26:
  *((_DWORD *)a4 + 16) = v25;
  if ( v40 && *(_DWORD *)(*(_QWORD *)(v16 + 528) + 4LL) == 128 )
  {
    v47 = *((_QWORD *)v40 + 34);
    v48 = *(_QWORD *)(*((_QWORD *)v40 + 33) + 8LL);
LABEL_36:
    v26 = a1;
    goto LABEL_37;
  }
  v26 = a1;
  v27 = a1 && *(_QWORD *)(a1 + 56) == v16;
  v39 = v27;
  if ( !v27 )
  {
    for ( i = *(_DWORD *)(v16 + 160); ; i = 1 )
    {
      if ( (i & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v7 + 120, v16 + 160);
        v27 = 1;
        v39 = 1;
      }
      else
      {
        _InterlockedOr(v35, 0);
      }
      v47 = *(_QWORD *)(v46 + 472);
      v48 = *(_QWORD *)(v46 + 32);
      v49 = *(_QWORD *)(v46 + 40);
      if ( v27 )
        break;
      _InterlockedOr(v35, 0);
      if ( i == *(_DWORD *)(v16 + 160) )
        goto LABEL_36;
    }
    FsRtlReleaseHeaderMutex(v7 + 120, v16 + 160);
    goto LABEL_36;
  }
  v47 = *(_QWORD *)(v16 + 472);
  v48 = *(_QWORD *)(v16 + 32);
  v49 = *(_QWORD *)(v16 + 40);
LABEL_37:
  a4[5] = v47;
  a4[6] = v48;
  if ( (a4[7] & 0x400) != 0 )
    *((_DWORD *)a4 + 15) = TxfGetCurrentFileInfo(v26, v10, 0, 0, 0LL);
  else
    *((_DWORD *)a4 + 15) = 0;
  v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 224LL) + 52LL);
  *((_DWORD *)a4 + 17) = 7;
  *((_DWORD *)a4 + 18) = v33;
  a4[10] = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 440LL);
  a4[12] = 0LL;
  a4[11] = *a4;
  *a5 -= 104;
  if ( v37 )
  {
    TxfDereferenceTxfVscb(v40, 0, v17, v36);
    v36 = 0;
  }
  if ( v36 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
  return 0LL;
}
