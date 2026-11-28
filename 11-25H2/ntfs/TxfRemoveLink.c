/*
 * XREFs of TxfRemoveLink @ 0x14019B3B0
 * Callers:
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfAddSavedDeletedLink @ 0x140036058 (TxfAddSavedDeletedLink.c)
 *     TxfGetSnappedDupInfo @ 0x140037E44 (TxfGetSnappedDupInfo.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B91C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C160 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMakeTxfFcbLarge @ 0x14019C83C (TxfMakeTxfFcbLarge.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v9; // r12
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  char v14; // r14
  __int64 v15; // rbx
  __int64 SnappedDupInfo; // rax
  __int64 v17; // r14
  _WORD *v18; // r8
  __int16 v19; // ax
  __int64 *v20; // r12
  _WORD *v21; // rax
  bool v22; // zf
  __int16 v23; // ax
  __int64 v24; // [rsp+80h] [rbp-68h]
  __int64 v25; // [rsp+98h] [rbp-50h]
  __int16 v26; // [rsp+F0h] [rbp+8h]
  __int64 v27; // [rsp+100h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 24);
  v25 = v9;
  v26 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 24)
    && *(_WORD *)(a2 + 190) != 1
    && !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634760LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v10 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v11 = a4[8];
  v12 = (unsigned __int64)(a4 + 8);
  if ( v11 )
    v12 = (unsigned __int64)a4;
  v13 = a4;
  if ( v11 )
    v13 = a4 + 8;
  v24 = (__int64)v13;
  if ( !v11 || (v22 = *a4 == 0, v14 = 1, v22) )
    v14 = 0;
  v15 = v12 & -(__int64)(*(_WORD *)v12 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, v9, SnappedDupInfo, v14, v24, v15);
  if ( (MEMORY[0] & 3) == 2 )
  {
    v17 = 0LL;
  }
  else if ( (MEMORY[0] & 3) == 1 )
  {
    v17 = MEMORY[8];
  }
  else
  {
    v17 = 0LL;
  }
  if ( (*(_WORD *)v17 & 0x20) != 0 )
  {
    v23 = *(_WORD *)v17 | 0x20;
    *(_WORD *)v17 = v23;
    if ( (v23 & 0x40) == 0 )
    {
      *(_WORD *)v17 = v23 | 0xC0;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v17 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  MEMORY[0] &= ~0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 528) + 64LL) + 136LL));
  v18 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v18[52];
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) != 0 )
  {
    v19 = 0;
  }
  else
  {
    v19 = -1;
  }
  v18[53] += v19;
  *((_DWORD *)v18 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  v20 = (__int64 *)(a2 + 328);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 328));
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*v20, *(_QWORD *)(v25 + 184), 0LL);
  v27 = a2 + 328;
  v21 = NtfsAddStructToRollbackList(a1, 1828, *v20, 1);
  if ( (*(_BYTE *)v17 & 0x20) != 0
    && (*(_DWORD *)(*v20 + 4) & 0x80100) == 0
    && *(_DWORD *)(v17 + 16) == *(_DWORD *)(a2 + 8) )
  {
    *(_QWORD *)(*(_QWORD *)(*v20 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL);
    *(_DWORD *)(*v20 + 4) |= 0x80000u;
    *((_DWORD *)v21 + 1) |= 0x10u;
  }
  if ( v26 == 1 )
  {
    *((_DWORD *)v21 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)v27 + 4LL) |= 4u;
    *((_DWORD *)v21 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)v27 + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v21 + 10);
    *((_DWORD *)v21 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 328) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
}
