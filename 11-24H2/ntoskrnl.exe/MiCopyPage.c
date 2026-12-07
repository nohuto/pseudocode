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
  unsigned int v8; // r14d
  char v9; // dl
  unsigned int PagePrivilege; // eax
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // r12
  char result; // al
  unsigned int v15; // edi
  unsigned __int64 PteFromCopyList; // rbx
  char v17; // al
  __int64 v18; // rdi
  _QWORD *v19; // rdx
  int v20; // eax
  unsigned __int8 v21; // al
  char v22; // [rsp+30h] [rbp-A8h]
  int v23; // [rsp+34h] [rbp-A4h]
  int v24; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-98h]
  __int128 v26; // [rsp+50h] [rbp-88h] BYREF
  __int128 v27; // [rsp+60h] [rbp-78h] BYREF
  __int128 v28; // [rsp+70h] [rbp-68h] BYREF
  __int64 v29; // [rsp+80h] [rbp-58h]
  unsigned __int8 v32; // [rsp+F0h] [rbp+18h]

  v3 = a3;
  v29 = 0LL;
  v4 = 0;
  *(_QWORD *)&v26 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v5 = 48 * a2 - 0x220000000000LL;
  v6 = 48 * a1 - 0x220000000000LL;
  v7 = -1073741823;
  if ( (a3 & 4) != 0 )
  {
    v22 = 4;
    v3 = a3 | 0x100;
  }
  else
  {
    v17 = 0;
    if ( (a3 & 0x100) != 0 )
    {
      v17 = 64;
    }
    v22 = v17;
  }
  v8 = 2;
  if ( (v3 & 4) != 0 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( (v3 & 0x100) != 0 )
    {
      v9 = 2;
    }
  }
  PagePrivilege = MiGetPagePrivilege(v5, v9, (unsigned __int64 *)&v27);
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
    v11 = v3 & 2;
  }
  else
  {
    v11 = v3 & 2;
    if ( (v3 & 2) == 0 )
    {
      v4 = 4;
LABEL_14:
      v13 = a1;
      goto LABEL_15;
    }
  }
  v12 = v11;
  if ( (v4 & 2) == 0 )
  {
    goto LABEL_14;
  }
  v32 = 17;
  v23 = 0;
  *((_QWORD *)&v26 + 1) = 0LL;
  if ( (MiFlags & 0x20000) != 0 )
  {
    MiFlushEntireTbDueToAttributeChange(v11, PagePrivilege, 0xFFFFF68000000000uLL);
    v12 = v11;
  }
  v18 = 0LL;
  if ( (MiFlags & 0x4000) != 0 )
  {
    v19 = (_QWORD *)(v6 + 8);
    v25 = (_QWORD *)(v6 + 8);
    if ( v11 )
    {
      v26 = v27;
    }
    else
    {
      *(_QWORD *)&v26 = (__int64)(*v19 << 25) >> 16;
      if ( (unsigned __int64)v26 < 0xFFFF800000000000uLL )
      {
        v4 |= 8u;
        *((_QWORD *)&v26 + 1) = KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle;
        if ( (v3 & 4) != 0 )
        {
          MiMarkPfnVerified(v6, 4);
          MiAbortCombineScan(v6);
        }
        else
        {
          if ( (v3 & 0x100) != 0 )
          {
            v24 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v24);
              }
              while ( *(__int64 *)(v6 + 24) < 0 );
            }
          }
          else
          {
            v32 = MiLockPageInline(v6);
          }
          MiMarkPfnVerified(v6, 4);
          MiAbortCombineScan(v6);
          MiUnlockPage(v6, v32);
        }
        v19 = (_QWORD *)(v6 + 8);
        v32 = 17;
        v25 = (_QWORD *)(v6 + 8);
      }
      v12 = 0;
    }
    if ( (v3 & 0x20) != 0 )
    {
      if ( (v3 & 4) == 0 )
      {
        v23 = 1;
        if ( (v3 & 0x100) != 0 )
        {
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
          {
            do
            {
              LODWORD(v18) = v18 + 1;
              if ( ((unsigned int)v18 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait((unsigned int)v18);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v6 + 24) < 0 );
          }
          v19 = (_QWORD *)(v6 + 8);
        }
        else
        {
          v21 = MiLockPageInline(v6);
          v19 = v25;
          v32 = v21;
        }
        v12 = v11;
      }
      v18 = (((*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) << 12) + (*v19 & 0xFFFLL)) | 1;
    }
  }
  v13 = a1;
  v20 = VslCopyProtectedPage(a2, &v27, a1, &v26, v18, v12 != 0);
  v7 = v20;
  if ( v20 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x5150AuLL, a2, a1, v20);
  }
  if ( v23 )
  {
    MiUnlockPage(v6, v32);
  }
  if ( (MiFlags & 0x20000) != 0 && !v11 && (*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) < 0xFFFFF6C000000000uLL )
  {
    v7 = KeSetPagePrivilege(a1, 0LL, &v26, 4u);
    if ( v7 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x5150DuLL, a2, a1, 0LL);
    }
  }
LABEL_15:
  result = (*(_QWORD *)(v5 + 40) >> 60) & 7;
  if ( result == 3 )
  {
    if ( v11 )
    {
      result = MiClearPfnImageVerified(v5, v22);
    }
    if ( (v4 & 4) == 0 )
    {
      result = (*(_QWORD *)(v6 + 40) >> 60) & 7;
      if ( result != 3 )
      {
        result = MiMarkPfnVerified(v6, v22);
      }
    }
  }
  if ( v7 < 0 )
  {
    v15 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6;
    if ( (unsigned __int8)BYTE2(*(_DWORD *)(v6 + 32)) >> 6 != v15 )
    {
      MiChangePageAttribute(v6, v15, (v3 >> 4) & 0x10);
    }
    if ( (v3 & 1) != 0 )
    {
      v4 = 1;
    }
    MiGetPteMappingSet(v4 & 1, 2LL, (__int64)&v28);
    PteFromCopyList = MiGetPteFromCopyList((unsigned int *)&v28, v13, a2);
    if ( v15 == 1 )
    {
      v8 = 1;
    }
    else if ( v15 )
    {
      if ( v15 != 2 )
      {
        v8 = -1;
      }
    }
    else
    {
      v8 = 0;
    }
    KeCopyPage((__int64)(PteFromCopyList << 25) >> 16, ((__int64)(PteFromCopyList << 25) >> 16) + 4096, v8);
    *(_QWORD *)PteFromCopyList = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(PteFromCopyList + 8) = CLFS_LSN_NULL_EXT;
    return MiReturnPteMappingSet((__int64)&v28);
  }
  return result;
}
