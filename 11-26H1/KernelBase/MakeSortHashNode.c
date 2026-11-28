/*
 * XREFs of MakeSortHashNode @ 0x18008FEC0
 * Callers:
 *     InitializeInvariantSort @ 0x18008FE70 (InitializeInvariantSort.c)
 * Callees:
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetSortVersionDllTableEntry @ 0x180022F5C (GetSortVersionDllTableEntry.c)
 *     CreateSortVersionDllTableEntry @ 0x180022FA4 (CreateSortVersionDllTableEntry.c)
 *     GetSortHashValue @ 0x180090530 (GetSortHashValue.c)
 *     CleanupSortVersionDllTableEntry @ 0x18009058C (CleanupSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed __int64 __fastcall MakeSortHashNode(_WORD *a1, __int64 a2, _QWORD *a3)
{
  _WORD *v5; // rsi
  __int64 NamedLocaleHashNode; // rbx
  int v7; // ecx
  __int64 v8; // rbp
  bool v9; // zf
  __int64 SortVersionDllTableEntry; // rbx
  _QWORD *v11; // r14
  int i; // eax
  signed __int64 v13; // rbx
  char *Heap; // rax
  int v16; // r10d
  __int64 v17; // rdx
  _WORD *v18; // rcx
  __int64 v19; // rax
  _DWORD *v20; // r13
  int v21; // r11d
  int SortHashValue; // r15d
  volatile signed __int64 *v23; // r8
  signed __int64 v24; // rdx
  int v25; // r8d
  __int64 v26; // rax
  unsigned int v27; // r9d
  volatile signed __int64 *v28; // rcx
  signed __int64 v29; // rsi
  int v30; // r14d
  __int16 *v31; // rsi
  __int16 *j; // r9
  bool v33; // zf
  __int64 v34; // rax
  int v35; // r11d
  int v36; // r10d
  int v37; // r10d
  __int16 v38; // r8
  __int16 v39; // cx
  int v40; // r11d
  __int64 v41; // rax

  v5 = a1;
  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL);
  if ( a2 )
    v7 = *(_DWORD *)(a2 + 4);
  else
    v7 = *((_DWORD *)DefaultSortVersion() + 1);
  if ( (v7 & 0xFFFFFF00) == 0x100 || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      v8 = *(_QWORD *)(NamedLocaleHashNode + 32);
    else
      v8 = 0LL;
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    v8 = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 104) + 32LL);
  }
  if ( a2 )
    v9 = (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == 256;
  else
    v9 = (*((_DWORD *)DefaultSortVersion() + 1) & 0xFFFFFF00) == 256;
  if ( !v9 )
  {
    SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
    if ( !SortVersionDllTableEntry )
    {
      v11 = CreateSortVersionDllTableEntry(a2);
      if ( !v11 )
      {
LABEL_100:
        v13 = 0LL;
        goto LABEL_20;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( !SortVersionDllTableEntry )
      {
        for ( i = 0; i < 10; ++i )
        {
          if ( !g_pSortVersionDlls[i] )
          {
            g_pSortVersionDlls[i] = (__int64)v11;
LABEL_18:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            SortVersionDllTableEntry = (__int64)v11;
            goto LABEL_19;
          }
        }
        if ( i != 10 )
          goto LABEL_18;
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        CleanupSortVersionDllTableEntry(v11);
        goto LABEL_100;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      CleanupSortVersionDllTableEntry(v11);
    }
LABEL_19:
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(SortVersionDllTableEntry + 16))(v8, a2, 0LL);
    goto LABEL_20;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
  v13 = (signed __int64)Heap;
  if ( Heap )
  {
    *(_DWORD *)Heap = 2;
    *((_QWORD *)Heap + 1) = 0LL;
    *(GUID *)(Heap + 200) = GUID_DEFAULT;
    *((_QWORD *)Heap + 24) = 0LL;
    *((_DWORD *)Heap + 54) = 256;
    *((_QWORD *)Heap + 28) = MinSortGetSortKey;
    *((_QWORD *)Heap + 29) = MinSortChangeCase;
    *((_QWORD *)Heap + 30) = MinSortCompareString;
    *((_QWORD *)Heap + 31) = &MinSortFindString;
    *((_QWORD *)Heap + 32) = MinSortIsDefinedString;
    *((_WORD *)Heap + 8) = 0;
  }
  else
  {
    v13 = 0LL;
  }
LABEL_20:
  if ( !v13 )
    return 0LL;
  v16 = 1;
  if ( v5 )
  {
    v17 = 2147483646LL;
    v18 = (_WORD *)(v13 + 16);
    v19 = 85LL;
    while ( v17 && *v5 )
    {
      *v18++ = *v5++;
      --v17;
      if ( !--v19 )
      {
        *(v18 - 1) = 0;
        return 0LL;
      }
    }
    *v18 = 0;
    v20 = (_DWORD *)(v13 + 216);
    SortHashValue = GetSortHashValue(v13 + 16, *(unsigned int *)(v13 + 216));
    v23 = (volatile signed __int64 *)&_ImageBase + (unsigned int)SortHashValue + 485500;
    v24 = *v23;
    *(_QWORD *)(v13 + 8) = 0LL;
    while ( 1 )
    {
      while ( !v24 )
      {
        v24 = _InterlockedCompareExchange64(v23, v13, 0LL);
        if ( !v24 )
        {
          v25 = v16;
          if ( a3 )
          {
            if ( v21 > 0xFFFF || SortHashValue > 4095 )
              v35 = 0;
            else
              v35 = SortHashValue | (v21 << 16);
            *a3 = v35;
          }
          goto LABEL_38;
        }
      }
      if ( (*(_DWORD *)(v24 + 216) & 0xFFFFFF00) == (*v20 & 0xFFFFFF00) )
      {
        v30 = 85;
        v31 = (__int16 *)(v13 + 16);
        for ( j = (__int16 *)(v24 + 16); v30 > 0; ++j )
        {
          v38 = *j;
          if ( !*j )
            break;
          v39 = *v31;
          if ( !*v31 )
            goto LABEL_76;
          if ( (unsigned __int16)(v38 - 65) <= 0x19u )
            v38 |= 0x20u;
          if ( (unsigned __int16)(v39 - 65) <= 0x19u )
            v39 |= 0x20u;
          if ( v38 == 95 )
            v38 = 45;
          if ( v39 == 95 )
            v39 = 45;
          if ( v38 != v39 )
            goto LABEL_76;
          --v30;
          ++v31;
        }
        if ( !*j && !*v31 )
          break;
      }
LABEL_76:
      v23 = (volatile signed __int64 *)(v24 + 8);
      ++v21;
      v24 = *(_QWORD *)(v24 + 8);
    }
    if ( a3 )
    {
      if ( v21 > 0xFFFF || SortHashValue > 4095 )
        v40 = 0;
      else
        v40 = SortHashValue | (v21 << 16);
      *a3 = v40;
    }
  }
  else
  {
    v25 = 0;
    v20 = (_DWORD *)(v13 + 216);
LABEL_38:
    v26 = *(_QWORD *)(v13 + 200) - NLS_GUID_NULL;
    if ( !v26 )
      v26 = *(_QWORD *)(v13 + 208);
    if ( !v26 )
      return v13;
    v27 = (*(_DWORD *)(v13 + 200) ^ (*v20 >> 8)) & 0x7F;
    v28 = (volatile signed __int64 *)&_ImageBase + v27 + 485628;
    v24 = *v28;
    *(_QWORD *)(v13 + 192) = 0LL;
    while ( 1 )
    {
      while ( !v24 )
      {
        v24 = _InterlockedCompareExchange64(v28, v13, 0LL);
        if ( !v24 )
        {
          if ( a3 )
          {
            if ( v16 > 0xFFFF )
              v36 = 0;
            else
              v36 = v27 | (v16 << 16) | 0x8000;
            *a3 = v36;
          }
          return v13;
        }
      }
      if ( (*(_DWORD *)(v24 + 216) & 0xFFFFFF00) == (*v20 & 0xFFFFFF00) )
      {
        v34 = *(_QWORD *)(v24 + 200) - *(_QWORD *)(v13 + 200);
        if ( !v34 )
          v34 = *(_QWORD *)(v24 + 208) - *(_QWORD *)(v13 + 208);
        if ( !v34 )
          break;
      }
      v28 = (volatile signed __int64 *)(v24 + 192);
      ++v16;
      v24 = *(_QWORD *)(v24 + 192);
    }
    if ( a3 )
    {
      if ( v16 > 0xFFFF )
        v37 = 0;
      else
        v37 = v27 | (v16 << 16) | 0x8000;
      *a3 = v37;
    }
    if ( v25 )
      return v13;
  }
  v29 = v24;
  if ( v24 == v13 )
    return v29;
  if ( a2 )
    v33 = (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == 256;
  else
    v33 = (*((_DWORD *)DefaultSortVersion() + 1) & 0xFFFFFF00) == 256;
  if ( v33 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v13);
    return v29;
  }
  v41 = GetSortVersionDllTableEntry(a2);
  if ( !v41 )
    return v29;
  (*(void (__fastcall **)(signed __int64))(v41 + 24))(v13);
  return v29;
}
