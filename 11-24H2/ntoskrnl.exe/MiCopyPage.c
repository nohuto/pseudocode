/*
 * XREFs of MiCopyPage
 * Callers:
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiCopyHeaderIfResident
 *     MiCopyOnWrite
 *     MiDuplicateCloneLeaf
 *     MiIdealClusterPage
 *     MiMigratePfn
 *     MiPrivateFixup
 *     MiReplaceTransitionPage
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPageNoDpc
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiWaitForInPageComplete
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeCopyPage
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAbortCombineScan
 *     MiChangePageAttribute
 *     MiClearPfnImageVerified
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPagePrivilege
 *     MiGetPteFromCopyList
 *     MiGetPteMappingSet
 *     MiLockPageInline
 *     MiMarkPfnVerified
 *     MiReturnPteMappingSet
 *     MiUnlockPage
 *     VslCopyProtectedPage
 */

char __fastcall MiCopyPage(ULONG_PTR a1, ULONG_PTR a2, unsigned int a3)
{
  unsigned int v3; // r15d
  char v4; // bl
  ULONG_PTR v5; // rbp
  __int64 v6; // r13
  int v7; // edi
  char v8; // dl
  unsigned int PagePrivilege; // eax
  unsigned int v10; // esi
  unsigned int v11; // ecx
  __int64 v12; // r12
  char result; // al
  unsigned int v14; // edi
  unsigned __int64 PteFromCopyList; // rbx
  char v16; // al
  __int64 v17; // rdi
  _QWORD *v18; // rdx
  int v19; // eax
  unsigned __int8 v20; // al
  char v21; // [rsp+30h] [rbp-A8h]
  int v22; // [rsp+34h] [rbp-A4h]
  int v23; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-98h]
  __int128 v25; // [rsp+50h] [rbp-88h] BYREF
  __int128 v26; // [rsp+60h] [rbp-78h] BYREF
  __int128 v27; // [rsp+70h] [rbp-68h] BYREF
  __int64 v28; // [rsp+80h] [rbp-58h]
  unsigned __int8 v31; // [rsp+F0h] [rbp+18h]

  v3 = a3;
  v28 = 0LL;
  v4 = 0;
  *(_QWORD *)&v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v5 = 48 * a2 - 0x220000000000LL;
  v6 = 48 * a1 - 0x220000000000LL;
  v7 = -1073741823;
  if ( (a3 & 4) != 0 )
  {
    v21 = 4;
    v3 = a3 | 0x100;
  }
  else
  {
    v16 = 0;
    if ( (a3 & 0x100) != 0 )
    {
      v16 = 64;
    }
    v21 = v16;
  }
  if ( (v3 & 4) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (v3 & 0x100) != 0 )
    {
      v8 = 2;
    }
  }
  PagePrivilege = MiGetPagePrivilege(v5, v8, (unsigned __int64 *)&v26);
  if ( PagePrivilege )
  {
    if ( (v3 & 0x12) != 0 )
    {
      v4 = 2;
    }
    else if ( (MiFlags & 0x8000) != 0 && (PagePrivilege & 1) != 0 && (v3 & 8) == 0 && *(__int64 *)(v5 + 40) >= 0 )
    {
      v4 = 2;
    }
    else if ( (MiFlags & 0x20000) == 0 || (v4 = 2, (PagePrivilege & 2) == 0 || (v3 & 8) != 0) )
    {
      v4 = 4;
    }
    v10 = v3 & 2;
  }
  else
  {
    v10 = v3 & 2;
    if ( (v3 & 2) == 0 )
    {
      v4 = 4;
LABEL_14:
      v12 = a1;
      goto LABEL_15;
    }
  }
  v11 = v10;
  if ( (v4 & 2) == 0 )
  {
    goto LABEL_14;
  }
  v31 = 17;
  v22 = 0;
  *((_QWORD *)&v25 + 1) = 0LL;
  if ( (MiFlags & 0x20000) != 0 )
  {
    MiFlushEntireTbDueToAttributeChange(v10, PagePrivilege, 0xFFFFF68000000000uLL);
    v11 = v10;
  }
  v17 = 0LL;
  if ( (MiFlags & 0x4000) != 0 )
  {
    v18 = (_QWORD *)(v6 + 8);
    v24 = (_QWORD *)(v6 + 8);
    if ( v10 )
    {
      v25 = v26;
    }
    else
    {
      *(_QWORD *)&v25 = (__int64)(*v18 << 25) >> 16;
      if ( (unsigned __int64)v25 < 0xFFFF800000000000uLL )
      {
        v4 |= 8u;
        *((_QWORD *)&v25 + 1) = KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle;
        if ( (v3 & 4) != 0 )
        {
          MiMarkPfnVerified(v6, 4);
          MiAbortCombineScan(v6);
        }
        else
        {
          if ( (v3 & 0x100) != 0 )
          {
            v23 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v23);
              }
              while ( *(__int64 *)(v6 + 24) < 0 );
            }
          }
          else
          {
            v31 = MiLockPageInline(v6);
          }
          MiMarkPfnVerified(v6, 4);
          MiAbortCombineScan(v6);
          MiUnlockPage(v6, v31);
        }
        v18 = (_QWORD *)(v6 + 8);
        v31 = 17;
        v24 = (_QWORD *)(v6 + 8);
      }
      v11 = 0;
    }
    if ( (v3 & 0x20) != 0 )
    {
      if ( (v3 & 4) == 0 )
      {
        v22 = 1;
        if ( (v3 & 0x100) != 0 )
        {
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
          {
            do
            {
              LODWORD(v17) = v17 + 1;
              if ( ((unsigned int)v17 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait((unsigned int)v17);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v6 + 24) < 0 );
          }
          v18 = (_QWORD *)(v6 + 8);
        }
        else
        {
          v20 = MiLockPageInline(v6);
          v18 = v24;
          v31 = v20;
        }
        v11 = v10;
      }
      v17 = (((*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) << 12) + (*v18 & 0xFFFLL)) | 1;
    }
  }
  v12 = a1;
  v19 = VslCopyProtectedPage(a2, &v26, a1, &v25, v17, v11 != 0);
  v7 = v19;
  if ( v19 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x5150AuLL, a2, a1, v19);
  }
  if ( v22 )
  {
    MiUnlockPage(v6, v31);
  }
  if ( (MiFlags & 0x20000) != 0 && !v10 && (*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) < 0xFFFFF6C000000000uLL )
  {
    v7 = KeSetPagePrivilege(a1, 0LL, &v25, 4u);
    if ( v7 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x5150DuLL, a2, a1, 0LL);
    }
  }
LABEL_15:
  result = (*(_QWORD *)(v5 + 40) >> 60) & 7;
  if ( result == 3 )
  {
    if ( v10 )
    {
      result = MiClearPfnImageVerified(v5, v21);
    }
    if ( (v4 & 4) == 0 )
    {
      result = (*(_QWORD *)(v6 + 40) >> 60) & 7;
      if ( result != 3 )
      {
        result = MiMarkPfnVerified(v6, v21);
      }
    }
  }
  if ( v7 < 0 )
  {
    v14 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6;
    if ( (unsigned __int8)BYTE2(*(_DWORD *)(v6 + 32)) >> 6 != v14 )
    {
      MiChangePageAttribute(v6, v14, (v3 >> 4) & 0x10);
    }
    if ( (v3 & 1) != 0 )
    {
      v4 = 1;
    }
    MiGetPteMappingSet(v4 & 1, 2LL, (__int64)&v27);
    PteFromCopyList = MiGetPteFromCopyList((unsigned int *)&v27, v12, a2);
    KeCopyPage((__int64)(PteFromCopyList << 25) >> 16, ((__int64)(PteFromCopyList << 25) >> 16) + 4096);
    *(_QWORD *)PteFromCopyList = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(PteFromCopyList + 8) = CLFS_LSN_NULL_EXT;
    return MiReturnPteMappingSet((__int64)&v27);
  }
  return result;
}
