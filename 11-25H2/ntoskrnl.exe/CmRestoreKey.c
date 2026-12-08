/*
 * XREFs of CmRestoreKey
 * Callers:
 *     NtRestoreKey
 * Callees:
 *     __security_check_cookie
 *     CmpAbortRollbackPacket
 *     CmpAssignSecurityToKcb
 *     CmpCheckKeyAccess
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCleanupRollbackPacket
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateHive
 *     CmpDeleteTree
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFreeKeyByCell
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpLoadHiveVolatile
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRefreshHive
 *     CmpReportNotify
 *     CmpRetryBackOff
 *     CmpSignalDeferredPosts
 *     CmpTraceHiveRestoreStart
 *     CmpTraceHiveRestoreStop
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     memset_0
 */

__int64 __fastcall CmRestoreKey(_QWORD *a1, void *a2, int a3, char a4)
{
  __int64 v7; // r13
  char v8; // si
  ULONG_PTR v9; // r14
  ULONG_PTR v10; // rdi
  int v11; // ebx
  int HiveVolatile; // eax
  unsigned int v13; // ebx
  unsigned __int64 CellFlat; // rax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  ULONG v18; // r15d
  size_t v19; // r8
  unsigned int v20; // esi
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // esi
  int v24; // eax
  __int64 v25; // r9
  unsigned int v26; // r12d
  unsigned __int64 CellPaged; // rax
  unsigned int v28; // r15d
  unsigned __int64 v29; // rax
  unsigned int v30; // r12d
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  bool v33; // zf
  unsigned int v34; // esi
  _WORD *v35; // rax
  _WORD *v36; // rcx
  unsigned int v37; // eax
  unsigned int *v38; // r13
  ULONG_PTR v39; // rdx
  unsigned __int64 v40; // rax
  _WORD *v41; // rsi
  unsigned int v42; // eax
  unsigned int v43; // edx
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rax
  unsigned int v47; // eax
  ULONG_PTR v48; // rcx
  ULONG_PTR v49; // rdx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rsi
  int v52; // eax
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rcx
  unsigned int v56; // esi
  ULONG_PTR v57; // rdx
  __int64 v58; // rdx
  char v59; // r15
  ULONG_PTR v61; // [rsp+28h] [rbp-D8h]
  ULONG v62; // [rsp+70h] [rbp-90h] BYREF
  char v63; // [rsp+74h] [rbp-8Ch]
  char v64; // [rsp+75h] [rbp-8Bh]
  unsigned int v65; // [rsp+78h] [rbp-88h] BYREF
  int v66; // [rsp+7Ch] [rbp-84h]
  unsigned int v67[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+88h] [rbp-78h]
  unsigned int v69[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v70; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v72; // [rsp+A8h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v74[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v77; // [rsp+D0h] [rbp-30h] BYREF
  ULONG v78; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v79; // [rsp+E4h] [rbp-1Ch]
  int v80; // [rsp+E8h] [rbp-18h]
  _WORD *v81; // [rsp+F0h] [rbp-10h]
  __int128 v82; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v83; // [rsp+108h] [rbp+8h] BYREF
  __int128 v84; // [rsp+118h] [rbp+18h] BYREF
  ULONG_PTR v85[5]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v86[432]; // [rsp+150h] [rbp+50h] BYREF

  v80 = a3;
  v63 = a4;
  v81 = 0LL;
  v74[0] = -1;
  v75 = 0LL;
  v76 = 0LL;
  v74[1] = 0;
  v71 = 0xFFFFFFFFLL;
  v67[0] = -1;
  v7 = 0LL;
  v67[1] = 0;
  v69[0] = -1;
  v69[1] = 0;
  BugCheckParameter3 = 0LL;
  v65 = -1;
  v66 = 0;
  memset(v85, 0, 32);
  v83 = 0LL;
  memset_0(v86, 0, sizeof(v86));
  v70 = 0;
  v82 = 0LL;
  v77 = 0LL;
  CmpInitializeDelayDerefContext(&v82);
  v78 = -1;
  v8 = 0;
  v62 = -1;
  v9 = a1[1];
  v10 = *(_QWORD *)(v9 + 32);
  if ( (*(_DWORD *)(v10 + 160) & 0x100000) != 0 )
  {
    v11 = -1073741790;
    goto LABEL_177;
  }
  CmpTraceHiveRestoreStart(a2, a3);
  if ( (a3 & 0xFFFFFFFD) != 0 && (a3 & 2) != 0 || a1[7] || a1[8] )
  {
    v11 = -1073741811;
    goto LABEL_177;
  }
  if ( (a3 & 1) != 0 )
  {
    HiveVolatile = CmpLoadHiveVolatile((__int64)a1, (__int64)a2);
LABEL_8:
    v11 = HiveVolatile;
    goto LABEL_177;
  }
  if ( (a3 & 2) != 0 )
  {
    HiveVolatile = CmpRefreshHive((__int64)a1);
    goto LABEL_8;
  }
  v85[0] = (ULONG_PTR)a2;
  *((_QWORD *)&v83 + 1) = &v83;
  *(_QWORD *)&v83 = &v83;
  memset(&v85[1], 0, 24);
  v11 = CmpCreateHive(
          &BugCheckParameter3,
          2u,
          0x8000,
          0,
          0LL,
          (__int64)v85,
          0LL,
          18415617,
          0LL,
          0LL,
          0LL,
          0LL,
          (__int64)v86);
  if ( v11 < 0 )
  {
    goto LABEL_177;
  }
  CmpLockRegistryFreezeAware(0);
  v8 = 1;
  CmpLockKcbShared(v9);
  v13 = *(_DWORD *)(v9 + 40);
  LODWORD(BugCheckParameter4) = v13;
  if ( *(_WORD *)(v9 + 66) )
  {
    CmpLogUnsupportedOperation(0x11u);
    v11 = -1073741822;
LABEL_175:
    CmpUnlockKcb(v9);
    goto LABEL_177;
  }
  if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) )
  {
    v11 = -1073741535;
    goto LABEL_175;
  }
  if ( *(_BYTE *)(v9 + 65) == 1 || v10 == CmpMasterHive )
  {
    v11 = -1073741790;
    goto LABEL_175;
  }
  if ( *(_BYTE *)(v10 + 2944) == 1 )
  {
    v11 = -1073741431;
    goto LABEL_175;
  }
  HvLockHiveFlusherShared(v10);
  v64 = 1;
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, v13, v67);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, v13, (__int64)v67);
  }
  v7 = CellFlat;
  if ( !CellFlat )
  {
    v11 = -1073741670;
    goto LABEL_174;
  }
  if ( (*(_BYTE *)(CellFlat + 2) & 4) != 0 )
  {
    v15 = -1;
  }
  else
  {
    v15 = *(_DWORD *)(CellFlat + 16);
  }
  v16 = *(_QWORD *)(BugCheckParameter3 + 64);
  v72 = v13 >> 31;
  v79 = v15;
  v11 = CmpCopyKeyPartial(BugCheckParameter3, *(unsigned int *)(v16 + 36), v10, v15, 6, v61, v13 >> 31, &v62);
  if ( v11 < 0 )
  {
LABEL_174:
    HvUnlockHiveFlusherShared(v10);
    goto LABEL_175;
  }
  v11 = HvReallocateCell(
          v10,
          v62,
          (unsigned int)*(unsigned __int16 *)(v7 + 72) + 76,
          1,
          &v78,
          (unsigned __int64 *)&v76,
          (__int64)&v71);
  if ( v11 < 0 )
  {
    v75 = v76;
    goto LABEL_170;
  }
  v17 = v76;
  v18 = v78;
  v19 = *(unsigned __int16 *)(v7 + 72);
  v62 = v78;
  v75 = v76;
  memmove((void *)(v76 + 76), (const void *)(v7 + 76), v19);
  *(_WORD *)(v17 + 72) = *(_WORD *)(v7 + 72);
  if ( (*(_BYTE *)(v7 + 2) & 0x20) != 0 )
  {
    *(_WORD *)(v17 + 2) |= 0x20u;
  }
  else
  {
    *(_WORD *)(v17 + 2) &= ~0x20u;
  }
  v11 = CmpCopySyncTree(BugCheckParameter3, *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL), v10, v18, 2, 0);
  if ( v11 < 0 )
  {
LABEL_170:
    v30 = v62;
    goto LABEL_171;
  }
  HvUnlockHiveFlusherShared(v10);
  v64 = 0;
  CmpUnlockKcb(v9);
  CmpUnlockRegistry();
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)v67);
  }
  else
  {
    HvpReleaseCellPaged(v10, v67);
  }
  v7 = 0LL;
  v76 = 0LL;
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)&v71);
  }
  else
  {
    HvpReleaseCellPaged(v10, (unsigned int *)&v71);
  }
  v75 = 0LL;
  while ( 2 )
  {
    CmpLockRegistryFreezeAware(1);
    v20 = BugCheckParameter4;
    while ( 1 )
    {
      if ( CmpIsShutdownRundownActive() )
      {
LABEL_166:
        v11 = -1073741431;
        goto LABEL_65;
      }
      if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) )
      {
        goto LABEL_69;
      }
      if ( v20 != *(_DWORD *)(v9 + 40) )
      {
        v11 = -1073741444;
        goto LABEL_65;
      }
      if ( (*(_DWORD *)(v9 + 8) & 0x40000) != 0 )
      {
        v11 = -1073740763;
        goto LABEL_65;
      }
      if ( *(_BYTE *)(v10 + 2944) == 1 )
      {
        goto LABEL_166;
      }
      if ( v79 != -1 )
      {
        v11 = CmpCheckKeyAccess(v10, v79, v63, 4u, 1);
        if ( v11 < 0 )
        {
          goto LABEL_65;
        }
      }
      v11 = CmpCheckKeyAccess(v10, v20, v63, 0x10000u, 1);
      if ( v11 < 0 )
      {
        goto LABEL_65;
      }
      v11 = CmpTryAcquireKcbIXLocks(v9, 1, v21, (unsigned int *)&v77);
      if ( v11 != -1073741267 )
      {
        break;
      }
      CmpLogTransactionAbortedWithChildName(v9, 0LL, 7, v22, v77);
      CmpUnlockRegistry();
      v11 = CmpAbortRollbackPacket((__int64)&v77, 0LL);
      if ( v11 < 0 )
      {
        CmpLockRegistryFreezeAware(1);
        goto LABEL_65;
      }
      CmpCleanupRollbackPacket((__int64)&v77);
      v77 = 0LL;
      CmpRetryBackOff(&v70);
      CmpLockRegistryFreezeAware(1);
    }
    if ( v11 < 0 )
    {
      goto LABEL_65;
    }
    v11 = CmpDoAccessCheckOnSubtree(v10, v20, v63, 0x10000u, 2);
    if ( v11 < 0 )
    {
      goto LABEL_65;
    }
    if ( (v80 & 8) == 0 )
    {
      v84 = 0LL;
      CmpInitializeDelayDerefContext(&v84);
      v26 = 0;
      CmpEnumerateAllHigherLayerKcbs(
        v9,
        (__int64)CmpCleanUpHigherLayerKcbCachesPreCallback,
        (__int64)CmpCleanUpHigherLayerKcbCachesPostCallback,
        (__int64)&v84,
        0LL,
        1,
        1);
      CmpDrainDelayDerefContext(&v84, 0);
      if ( !CmpDoesKeyHaveOpenSubkeys(v9) && *(_QWORD *)v9 == 1LL )
      {
        goto LABEL_71;
      }
LABEL_69:
      v11 = -1073741535;
      goto LABEL_65;
    }
    v23 = CmpPrepareToInvalidateAllHigherLayerKcbs(v9, 0, (__int64)&v77);
    v11 = v23;
    if ( (int)(v23 + 0x80000000) >= 0 && v23 != -1073741267 )
    {
      goto LABEL_65;
    }
    v24 = CmpPrepareForSubtreeInvalidation(v9, 0, (__int64)&v77);
    v11 = v24;
    if ( v24 == -1073741267 )
    {
      goto LABEL_62;
    }
    if ( v24 < 0 )
    {
      goto LABEL_65;
    }
    if ( v23 == -1073741267 )
    {
LABEL_62:
      CmpLogTransactionAbortedWithChildName(v9, 0LL, 7, v25, v77);
      CmpUnlockRegistry();
      v8 = 0;
      v11 = CmpAbortRollbackPacket((__int64)&v77, 0LL);
      if ( v11 >= 0 )
      {
        CmpCleanupRollbackPacket((__int64)&v77);
        v77 = 0LL;
        CmpRetryBackOff(&v70);
        continue;
      }
      CmpLockRegistryFreezeAware(1);
      goto LABEL_170;
    }
    break;
  }
  CmpInvalidateAllHigherLayerKcbs(v9, 1, 0, (__int64)&v82);
  v26 = 0;
  CmpInvalidateSubtree(v9, 1u, 0, (__int64)&v82, 0LL);
  CmpDrainDelayDerefContext(&v82, 0);
LABEL_71:
  v11 = HvpMarkCellDirty(v10, v18, 0, 0);
  v8 = 1;
  if ( v11 < 0 )
  {
    goto LABEL_170;
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v10, (unsigned int)BugCheckParameter4, &v71);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v10, BugCheckParameter4, (__int64)&v71);
  }
  v75 = CellPaged;
  if ( !CellPaged )
  {
LABEL_76:
    v11 = -1073741670;
    goto LABEL_170;
  }
  v28 = *(_DWORD *)(CellPaged + 16);
  if ( (*(_BYTE *)(CellPaged + 2) & 4) == 0 )
  {
    v11 = HvpMarkCellDirty(v10, v28, 0, 0);
    if ( v11 < 0 )
    {
      goto LABEL_170;
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v32 = HvpGetCellFlat(v10, v28, v69);
    }
    else
    {
      v32 = HvpGetCellPaged(v10, v28, (__int64)v69);
    }
    if ( !v32 )
    {
      goto LABEL_76;
    }
    v33 = (*(_BYTE *)(v10 + 140) & 1) == 0;
    v34 = *(_DWORD *)(v32 + 4LL * v72 + 28);
    v72 = v34;
    if ( v33 )
    {
      HvpReleaseCellPaged(v10, v69);
    }
    else
    {
      HvpReleaseCellFlat(v10, (__int64)v69);
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v35 = (_WORD *)HvpGetCellFlat(v10, v34, v74);
    }
    else
    {
      v35 = (_WORD *)HvpGetCellPaged(v10, v34, (__int64)v74);
    }
    v81 = v35;
    v36 = v35;
    if ( v35 )
    {
      if ( *v35 == 26994 )
      {
        v37 = (unsigned __int16)v35[1];
        v38 = (unsigned int *)(v36 + 2);
      }
      else
      {
        v37 = 1;
        v38 = &v72;
      }
      v70 = v37;
      while ( v26 < v37 )
      {
        v39 = v38[v26];
        if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
        {
          v40 = HvpGetCellFlat(v10, v39, &v65);
        }
        else
        {
          v40 = HvpGetCellPaged(v10, v39, (__int64)&v65);
        }
        v41 = (_WORD *)v40;
        if ( !v40 )
        {
          v11 = -1073741670;
          v8 = 1;
          v7 = 0LL;
          goto LABEL_170;
        }
        v11 = HvpMarkCellDirty(v10, v38[v26], 0, 0);
        if ( v11 < 0 )
        {
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)&v65);
          }
          else
          {
            HvpReleaseCellPaged(v10, &v65);
          }
          v7 = v76;
          v8 = 1;
          goto LABEL_170;
        }
        v42 = 0;
        v43 = (unsigned __int16)v41[1];
        if ( ((*v41 - 26220) & 0xFDFF) != 0 )
        {
          while ( v42 < v43 )
          {
            if ( *(_DWORD *)&v41[2 * v42 + 2] == (_DWORD)BugCheckParameter4 )
            {
              v30 = v62;
              *(_DWORD *)&v41[2 * v42 + 2] = v62;
              goto LABEL_131;
            }
            ++v42;
          }
        }
        else
        {
          while ( v42 < v43 )
          {
            if ( *(_DWORD *)&v41[4 * v42 + 2] == (_DWORD)BugCheckParameter4 )
            {
              v30 = v62;
              *(_DWORD *)&v41[4 * v42 + 2] = v62;
LABEL_131:
              if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v10, (__int64)&v65);
              }
              else
              {
                HvpReleaseCellPaged(v10, &v65);
              }
              goto LABEL_139;
            }
            ++v42;
          }
        }
        if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v10, (__int64)&v65);
        }
        else
        {
          HvpReleaseCellPaged(v10, &v65);
        }
        v37 = v70;
        ++v26;
      }
      v30 = v62;
LABEL_139:
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v44 = HvpGetCellFlat(v10, v28, v69);
      }
      else
      {
        v44 = HvpGetCellPaged(v10, v28, (__int64)v69);
      }
      v45 = v44;
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v46 = HvpGetCellFlat(v10, v30, v67);
      }
      else
      {
        v46 = HvpGetCellPaged(v10, v30, (__int64)v67);
      }
      v47 = *(unsigned __int16 *)(v46 + 74);
      if ( *(_DWORD *)(v45 + 56) < v47 )
      {
        *(_DWORD *)(v45 + 56) = v47;
      }
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)v67);
      }
      else
      {
        HvpReleaseCellPaged(v10, v67);
      }
      v7 = 0LL;
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)v69);
      }
      else
      {
        HvpReleaseCellPaged(v10, v69);
      }
LABEL_153:
      *(_DWORD *)(v9 + 40) = v30;
      CmpCleanUpKcbCachedSymlink(v9, (__int64)&v82);
      v48 = *(_QWORD *)(v9 + 32);
      v65 = -1;
      v66 = 0;
      v49 = *(unsigned int *)(v9 + 40);
      if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
      {
        v50 = HvpGetCellFlat(v48, v49, &v65);
      }
      else
      {
        v50 = HvpGetCellPaged(v48, v49, (__int64)&v65);
      }
      v51 = v50;
      if ( !v50 )
      {
        v11 = -1073741670;
        v8 = 1;
        goto LABEL_171;
      }
      v52 = *(_DWORD *)(v50 + 36);
      *(_DWORD *)(v9 + 100) = *(_DWORD *)(v51 + 40);
      *(_DWORD *)(v9 + 96) = v52;
      *(_WORD *)(v9 + 186) = *(_WORD *)(v51 + 2);
      CmpAssignSecurityToKcb(v9, *(unsigned int *)(v51 + 44), 0LL, 0, 0);
      CmpCleanUpSubKeyInfo(v9, 1);
      ++*(_QWORD *)(v9 + 304);
      *(_QWORD *)(v9 + 168) = *(_QWORD *)(v51 + 4);
      *(_WORD *)(v9 + 176) = *(_WORD *)(v51 + 52);
      *(_WORD *)(v9 + 178) = *(_WORD *)(v51 + 60);
      *(_DWORD *)(v9 + 180) = *(_DWORD *)(v51 + 64);
      v53 = *(_DWORD *)(v9 + 184) ^ ((unsigned __int8)*(_DWORD *)(v9 + 184) ^ (unsigned __int8)*(_WORD *)(v51 + 54)) & 0xF;
      *(_DWORD *)(v9 + 184) = v53;
      v54 = v53 ^ ((unsigned __int8)v53 ^ (unsigned __int8)*(_WORD *)(v51 + 54)) & 0xF0;
      v55 = *(_QWORD *)(v9 + 32);
      *(_DWORD *)(v9 + 184) = v54;
      *(_BYTE *)(v9 + 185) = *(_BYTE *)(v51 + 55);
      if ( (*(_BYTE *)(v55 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v55, (__int64)&v65);
      }
      else
      {
        HvpReleaseCellPaged(v55, &v65);
      }
      v56 = BugCheckParameter4;
      v57 = (unsigned int)BugCheckParameter4;
      *(_WORD *)(v9 + 8) = 64;
      if ( CmpDeleteTree(v10, v57) )
      {
        CmpFreeKeyByCell(v10, v56, 0);
      }
      CmpReportNotify(v9, v58, 1, &v83);
      if ( !CmpProfileLoaded )
      {
        CmpGlobalQuotaAllowed = CmpGlobalQuota;
        CmpProfileLoaded = 1;
      }
      CmpDrainDelayDerefContext(&v82, 0);
      CmpUnlockRegistry();
      v8 = 0;
      CmpDestroyHive(BugCheckParameter3);
      BugCheckParameter3 = 0LL;
      CmpSignalDeferredPosts((_QWORD **)&v83);
      goto LABEL_177;
    }
    v11 = -1073741670;
LABEL_65:
    v8 = 1;
    goto LABEL_170;
  }
  if ( (*(_BYTE *)(CmpMasterHive + 140) & 1) != 0 )
  {
    v29 = HvpGetCellFlat(CmpMasterHive, v28, v69);
  }
  else
  {
    v29 = HvpGetCellPaged(CmpMasterHive, v28, (__int64)v69);
  }
  v30 = v62;
  if ( v29 )
  {
    *(_DWORD *)(v29 + 28) = v62;
    if ( (*(_BYTE *)(CmpMasterHive + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(CmpMasterHive, (__int64)v69);
    }
    else
    {
      HvpReleaseCellPaged(CmpMasterHive, v69);
    }
    v31 = (*(_BYTE *)(v10 + 140) & 1) != 0 ? HvpGetCellFlat(v10, v30, v67) : HvpGetCellPaged(v10, v30, (__int64)v67);
    v7 = v31;
    if ( v31 )
    {
      *(_DWORD *)(v31 + 16) = v28;
      *(_DWORD *)(*(_QWORD *)(v10 + 64) + 36LL) = v30;
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)v67);
      }
      else
      {
        HvpReleaseCellPaged(v10, v67);
      }
      v7 = 0LL;
      goto LABEL_153;
    }
  }
  v11 = -1073741670;
LABEL_171:
  v59 = v64;
  if ( CmpDeleteTree(v10, v30) )
  {
    CmpFreeKeyByCell(v10, v30, 0);
  }
  if ( v59 )
  {
    goto LABEL_174;
  }
LABEL_177:
  CmpDrainDelayDerefContext(&v82, 0);
  if ( v8 )
  {
    CmpUnlockRegistry();
  }
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive(BugCheckParameter3);
    BugCheckParameter3 = 0LL;
  }
  if ( v81 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v74);
    }
    else
    {
      HvpReleaseCellPaged(v10, v74);
    }
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v67);
    }
    else
    {
      HvpReleaseCellPaged(v10, v67);
    }
  }
  if ( v75 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&v71);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&v71);
    }
  }
  CmpCleanupRollbackPacket((__int64)&v77);
  CmpTraceHiveRestoreStop(v11);
  return (unsigned int)v11;
}
