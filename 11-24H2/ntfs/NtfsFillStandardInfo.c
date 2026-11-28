/*
 * XREFs of NtfsFillStandardInfo @ 0x14016F420
 * Callers:
 *     NtfsFastQueryStdInfo @ 0x14016F030 (NtfsFastQueryStdInfo.c)
 *     NtfsQueryStandardInfo @ 0x14016F230 (NtfsQueryStandardInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x14017001C (TxfReferenceTxfVscbForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  BOOL v9; // r8d
  __int64 v10; // r14
  __int64 v11; // r13
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  volatile signed __int32 *v20; // r8
  bool v21; // cl
  int i; // esi
  _DWORD *v23; // rdx
  char v24; // cl
  int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  __int16 v33; // ax
  signed __int32 v34[8]; // [rsp+0h] [rbp-D8h] BYREF
  char v35; // [rsp+30h] [rbp-A8h]
  char v36; // [rsp+31h] [rbp-A7h]
  char v37; // [rsp+38h] [rbp-A0h]
  int v38; // [rsp+40h] [rbp-98h]
  __int64 v39; // [rsp+48h] [rbp-90h]
  _BOOL8 v40; // [rsp+50h] [rbp-88h]
  int v41; // [rsp+58h] [rbp-80h]
  BOOL v42; // [rsp+5Ch] [rbp-7Ch]
  int v43; // [rsp+60h] [rbp-78h]
  int v44; // [rsp+64h] [rbp-74h]
  BOOL v45; // [rsp+68h] [rbp-70h]
  __int64 v46; // [rsp+70h] [rbp-68h]
  __int64 v47; // [rsp+78h] [rbp-60h]
  __int64 v48; // [rsp+80h] [rbp-58h]
  __int64 v49; // [rsp+88h] [rbp-50h]
  __int64 v50; // [rsp+90h] [rbp-48h]
  __int64 v51; // [rsp+98h] [rbp-40h]
  __int64 v52; // [rsp+A0h] [rbp-38h]

  v5 = a4;
  v35 = 0;
  v9 = 0;
  v40 = 0LL;
  v39 = 0LL;
  LOBYTE(a4) = 0;
  v38 = a4;
  v36 = 0;
  v10 = 0LL;
  v50 = 0LL;
  v11 = *(_QWORD *)(v5 + 184);
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(v5 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v11 + 112))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v5 + 184) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 216244LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(_QWORD *)(v5 + 184));
    v9 = 0;
  }
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v12 = *(_DWORD *)(v5 + 256);
  if ( ((v12 - 144) & 0xFFFFFFEF) != 0
    || (v33 = *(_WORD *)(v5 + 264)) != 0 && (v33 != 8 || **(_QWORD **)(v5 + 272) != 0x30003300490024LL) )
  {
    if ( v12 != 128 || (*(_DWORD *)(*(_QWORD *)(v5 + 184) + 4LL) & 0x20100) != 0 )
      *(_BYTE *)(a3 + 23) = 1;
  }
  else
  {
    *(_BYTE *)(a3 + 21) = 1;
  }
  if ( *(_DWORD *)(v5 + 256) == 128 && *(_WORD *)(v5 + 264) )
    *(_BYTE *)(a3 + 22) = 1;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(v5 + 184) + 188LL)
        || (v13 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(v5 + 200) & 2) != 0;
    }
  }
  v14 = *(_QWORD *)(v11 + 328);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v35 = 1;
    if ( a5 )
    {
      v28 = *(_QWORD *)(a5 + 80);
      if ( v28 )
      {
        v10 = *(_QWORD *)(v28 + 56);
        v50 = v10;
        if ( *(_DWORD *)(v28 + 36) )
        {
          v29 = *(_QWORD *)(v28 + 8);
          v39 = v29;
LABEL_61:
          v9 = 0;
          if ( v29 )
            *(_BYTE *)(a3 + 20) = 0;
          goto LABEL_14;
        }
      }
    }
    else if ( a2 )
    {
      v29 = 0LL;
      v39 = 0LL;
      v30 = *(_QWORD *)(v5 + 528);
      if ( v30 )
      {
        v29 = TxfReferenceTxfVscbForDefaultReader(v30, a2, 0LL);
        v39 = v29;
      }
      v31 = (unsigned __int8)v38;
      if ( v29 )
        v31 = 1;
      v38 = v31;
      v36 = v31;
      goto LABEL_61;
    }
    v29 = v39;
    goto LABEL_61;
  }
LABEL_14:
  if ( v10 )
  {
    v51 = v10;
  }
  else
  {
    v10 = 1LL;
    v51 = 1LL;
  }
  v15 = *(_QWORD *)(v11 + 328);
  if ( a1 )
  {
    v42 = 0;
    v41 = 0;
    v16 = 0;
    v17 = 0LL;
    v49 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v41 = 1;
        v40 = *(_WORD *)(v11 + 188) != 0;
        v42 = v40;
      }
      v43 = *(_DWORD *)(v15 + 20);
      v26 = *(_QWORD *)(v15 + 24);
      if ( v26 )
        v49 = *(_QWORD *)(v26 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
      v9 = v40;
      v16 = v43;
      v17 = v49;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v19 = *(unsigned __int16 *)(v11 + 188);
      goto LABEL_22;
    }
    if ( v10 == 1 || v10 != v17 )
      v18 = *(unsigned __int16 *)(v11 + 188) - v16;
    else
      v18 = *(unsigned __int16 *)(v11 + 188);
  }
  else
  {
    v45 = 0;
    v44 = 0;
    v25 = 0;
    v52 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v44 = 1;
        v40 = *(_WORD *)(v11 + 188) != 0;
        v45 = v40;
      }
      v25 = *(_DWORD *)(v15 + 20);
      v27 = *(_QWORD *)(v15 + 24);
      if ( v27 )
        v52 = *(_QWORD *)(v27 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
      v9 = v40;
    }
    v18 = *(unsigned __int16 *)(v11 + 188) - v25;
  }
  v19 = v18 - v9;
LABEL_22:
  *(_DWORD *)(a3 + 16) = v19;
  if ( !v19 )
    *(_BYTE *)(a3 + 20) = 1;
  v20 = (volatile signed __int32 *)v39;
  if ( v39 && *(_DWORD *)(*(_QWORD *)(v5 + 528) + 4LL) == 128 )
  {
    v46 = *(_QWORD *)(v39 + 272);
    v47 = *(_QWORD *)(*(_QWORD *)(v39 + 264) + 8LL);
    v24 = v38;
  }
  else
  {
    v21 = a1 && *(_QWORD *)(a1 + 56) == v5;
    v37 = v21;
    if ( v21 )
    {
      v46 = *(_QWORD *)(v5 + 472);
      v47 = *(_QWORD *)(v5 + 32);
      v48 = *(_QWORD *)(v5 + 40);
      v24 = v38;
    }
    else
    {
      for ( i = *(_DWORD *)(v5 + 160); ; i = 1 )
      {
        if ( (i & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v5 + 120, v5 + 160);
          v21 = 1;
          v37 = 1;
        }
        else
        {
          _InterlockedOr(v34, 0);
        }
        v46 = *(_QWORD *)(v5 + 472);
        v47 = *(_QWORD *)(v5 + 32);
        v48 = *(_QWORD *)(v5 + 40);
        v23 = (_DWORD *)(v5 + 160);
        if ( v21 )
          break;
        _InterlockedOr(v34, 0);
        if ( i == *v23 )
          goto LABEL_34;
      }
      FsRtlReleaseHeaderMutex(v5 + 120, v23);
LABEL_34:
      v20 = (volatile signed __int32 *)v39;
      v24 = v36;
    }
  }
  *(_QWORD *)a3 = v46;
  *(_QWORD *)(a3 + 8) = v47;
  if ( v24 )
  {
    TxfDereferenceTxfVscb(v20, 0, (__int64)v20, v35);
  }
  else if ( v35 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v5 + 184) + 328LL) + 136LL));
  }
  return 1;
}
