/*
 * XREFs of TxfUpdateDupInfo @ 0x14019BFBC
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C160 (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r8
  int v9; // ecx
  int v10; // edx

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a4, a2, a3, a6 != 0, a5, a6);
  v8 = 0LL;
  if ( (MEMORY[0] & 3) != 2 )
  {
    if ( (MEMORY[0] & 3) == 1 )
      v8 = MEMORY[8];
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 68) = *(_QWORD *)(a4 + 152);
  v9 = *(_DWORD *)(v8 + 92);
  *(_DWORD *)(v8 + 92) = v9 & 0xFFFFB4FF;
  v10 = v9 ^ (*(_DWORD *)(a4 + 176) ^ v9) & 0x4B00;
  *(_DWORD *)(v8 + 92) = v10;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 328) + 4LL) & 0x10) != 0 )
  {
    v10 |= 0x800u;
    *(_DWORD *)(v8 + 92) = v10;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 328) + 4LL) & 0x20) != 0 )
  {
    v10 |= 0x200u;
    *(_DWORD *)(v8 + 92) = v10;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 328) + 4LL) & 0x40) != 0 )
    *(_DWORD *)(v8 + 92) = v10 | 0x4000;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
}
