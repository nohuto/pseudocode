/*
 * XREFs of TxfRemoveLink
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfDeleteFile
 * Callees:
 *     NtfsAddStructToRollbackList
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     TxfAddSavedDeletedLink
 *     TxfGetSnappedDupInfo
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfMakeTxfFcbLarge
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, __int64 a5)
{
  __int64 v9; // r12
  __int16 v10; // ax
  const void **v11; // rax
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  char v15; // r14
  unsigned __int16 *v16; // rbx
  __int64 SnappedDupInfo; // rax
  char *v18; // rcx
  __int16 v19; // ax
  char *v20; // r14
  __int16 v21; // ax
  _WORD *v22; // rcx
  _WORD *v23; // r8
  __int16 v24; // ax
  __int64 *v25; // r12
  _WORD *v26; // rax
  __int64 v27; // rdx
  bool v28; // zf
  __int16 v29; // ax
  int v30; // [rsp+40h] [rbp-A8h]
  int v31; // [rsp+74h] [rbp-74h] BYREF
  _WORD *v32; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int16 *v33; // [rsp+80h] [rbp-68h]
  char *v34; // [rsp+88h] [rbp-60h] BYREF
  __int64 v35; // [rsp+90h] [rbp-58h] BYREF
  __int64 v36; // [rsp+98h] [rbp-50h]
  __int64 v37; // [rsp+A0h] [rbp-48h]
  __int16 v38; // [rsp+F0h] [rbp+8h]
  __int64 v39; // [rsp+100h] [rbp+18h] BYREF

  v9 = *(_QWORD *)(a3 + 24);
  v36 = v9;
  v37 = v9;
  v33 = *(unsigned __int16 **)(a1 + 392);
  v10 = *(_WORD *)(a2 + 190);
  v38 = v10;
  v34 = 0LL;
  v32 = 0LL;
  LODWORD(v39) = 0;
  v31 = 0;
  v35 = 0LL;
  if ( *(_DWORD *)(a1 + 24)
    && v10 != 1
    && !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2634760LL);
  }
  v11 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
  {
    v11 = (const void **)(a3 + 72);
  }
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, (__int64)v33, a2, v9, v11, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v12 = a4[8];
  v13 = (unsigned __int64)(a4 + 8);
  if ( v12 )
  {
    v13 = (unsigned __int64)a4;
  }
  v14 = a4;
  if ( v12 )
  {
    v14 = a4 + 8;
  }
  v33 = v14;
  if ( !v12 || (v28 = *a4 == 0, v15 = 1, v28) )
  {
    v15 = 0;
  }
  v16 = (unsigned __int16 *)(v13 & -(__int64)(*(_WORD *)v13 != 0));
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    a2,
    v9,
    SnappedDupInfo,
    v15,
    v33,
    v16,
    v30,
    &v34,
    &v32,
    &v39,
    &v31,
    &v35);
  v18 = v34;
  v19 = *(_WORD *)v34 & 3;
  if ( v19 == 2 )
  {
    v20 = v34;
  }
  else if ( v19 == 1 )
  {
    v20 = (char *)*((_QWORD *)v34 + 1);
  }
  else
  {
    v20 = 0LL;
  }
  v21 = *(_WORD *)v20;
  if ( (_DWORD)v39 || (v21 & 0x20) != 0 )
  {
    v29 = v21 | 0x20;
    *(_WORD *)v20 = v29;
    if ( (v29 & 0x40) == 0 )
    {
      *(_WORD *)v20 = v29 | 0xC0;
      *((_QWORD *)v20 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v20 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  *(_WORD *)v18 &= ~0x10u;
  v22 = v32;
  if ( v31 )
  {
    goto LABEL_50;
  }
  if ( !v32 )
  {
    goto LABEL_16;
  }
  if ( (*(_BYTE *)v32 & 0x20) != 0 )
  {
LABEL_50:
    *v32 |= 0xE0u;
  }
  if ( v22 )
  {
    *v22 &= ~0x10u;
  }
LABEL_16:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 528) + 64LL) + 136LL));
  v23 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v23[52];
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) != 0 )
  {
    v24 = 0;
  }
  else
  {
    v24 = -1;
  }
  v23[53] += v24;
  *((_DWORD *)v23 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  v25 = (__int64 *)(a2 + 328);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 328));
  if ( (*v20 & 0x20) != 0 )
  {
    TxfAddSavedDeletedLink(*v25, *(_QWORD *)(v36 + 184), v35);
  }
  v39 = a2 + 328;
  v26 = NtfsAddStructToRollbackList(a1, 1828, *v25, 1);
  if ( (*v20 & 0x20) != 0 && (*(_DWORD *)(*v25 + 4) & 0x80100) == 0 && *((_DWORD *)v20 + 4) == *(_DWORD *)(a2 + 8) )
  {
    *(_QWORD *)(*(_QWORD *)(*v25 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 8LL);
    *(_DWORD *)(*v25 + 4) |= 0x80000u;
    *((_DWORD *)v26 + 1) |= 0x10u;
  }
  if ( v38 == 1 )
  {
    *((_DWORD *)v26 + 1) |= 8u;
    v27 = v39;
    *(_DWORD *)(*(_QWORD *)v39 + 4LL) |= 4u;
    *((_DWORD *)v26 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)v27 + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v26 + 10);
    *((_DWORD *)v26 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 328) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
}
