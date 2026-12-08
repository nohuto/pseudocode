/*
 * XREFs of MiRemoveLowestPriorityStandbyPage
 * Callers:
 *     MiDeletePartitionResources
 *     MiGetPage
 *     MiPruneStandbyPages
 *     MiPurgePartitionStandby
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiClearPfnReuseFields
 *     MiDiscardTransitionPteEx
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPage
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiInitializePageColorBase
 *     MiInsertPageInList
 *     MiIsPteInStore
 *     MiLockStandbyLookasidePage
 *     MiLockStandbyOldestPage
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageLocked
 *     MiReleasePageListLock
 *     MiRepointPteAtExtendedStandby
 *     MiSetFreeZeroPfnCold
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 */

__int64 __fastcall MiRemoveLowestPriorityStandbyPage(__int64 a1, unsigned int a2, __int16 a3)
{
  unsigned int v3; // r14d
  ULONG_PTR v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // r15
  _QWORD *v10; // r12
  __int64 v11; // r12
  unsigned __int32 v12; // eax
  __int64 Page; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // r9d
  int v17; // r11d
  char v19; // al
  ULONG_PTR v20; // rcx
  int v21; // [rsp+30h] [rbp-99h]
  int v22; // [rsp+38h] [rbp-91h] BYREF
  int v23; // [rsp+3Ch] [rbp-8Dh]
  __int64 v24; // [rsp+40h] [rbp-89h] BYREF
  __int64 v25; // [rsp+48h] [rbp-81h]
  unsigned int v26; // [rsp+50h] [rbp-79h]
  __int64 v27; // [rsp+58h] [rbp-71h]
  __int128 v28; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int8 v29; // [rsp+70h] [rbp-59h] BYREF
  char v30[111]; // [rsp+71h] [rbp-58h] BYREF

  v3 = 0;
  v26 = a2;
  v22 = 0;
  memset_0(v30, 0, 0x67uLL);
  v6 = -1LL;
  v24 = 0LL;
  v7 = 0LL;
  v25 = -1LL;
  v29 = 0;
  v8 = 0LL;
  v27 = -1LL;
  CurrentIrql = 17;
  while ( v3 < v26 )
  {
    v7 = a1 + 88LL * v3 + 3264;
    if ( *(_QWORD *)(v7 + 16) == 0x3FFFFFFFFFLL )
    {
      goto LABEL_4;
    }
    memset_0(&v29, 0, 0x68uLL);
    if ( CurrentIrql == 17 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    v10 = (_QWORD *)v24;
    if ( !v24 )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x80u) != 0
        || (v11 = *(_QWORD *)(a1 + 17640), v11 == a1 + 17640)
        || (v10 = *(_QWORD **)(v11 - 8)) == 0LL )
      {
        v24 = 1LL;
        goto LABEL_21;
      }
      v24 = (__int64)v10;
    }
    if ( (unsigned __int64)v10 > 1
      && v25 == -1
      && (a3 & 0x200) == 0
      && ((unsigned __int64)MiGetAvailablePagesBelowPriority(v10, 0) >= 0x100 || v10[2336] >= 0x4000uLL) )
    {
      v28 = 0LL;
      MiInitializePageColorBase(0LL, 3, 0, (__int64)&v28);
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)v28, 1u);
      Page = MiGetPage(
               (__int64)v10,
               DWORD2(v28) ^ (unsigned int)(unsigned __int8)(BYTE8(v28) ^ (v12
                                                                         % dword_140E2DE40[(*((_QWORD *)&v28 + 1) >> 16) & 3LL])),
               1);
      if ( Page == -1 )
      {
        v24 = 1LL;
      }
      v25 = Page;
    }
LABEL_21:
    v6 = MiLockStandbyLookasidePage(a1, &v29, v3);
    if ( v6 == -1LL && (v6 = MiLockStandbyOldestPage(a1, v14, v3, &v22), v6 == -1LL) )
    {
      if ( !v22 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      v8 = 48 * v6 - 0x220000000000LL;
      if ( (unsigned int)MiGetPfnSlabType(v8) == 9 )
      {
        goto LABEL_23;
      }
      MiReleasePageListLock(a1 + 88LL * v3 + 3264, (__int64)&v29);
      v19 = MiUnlinkPageFromListEx(48 * v6 - 0x220000000000LL, 0);
      v20 = 48 * v6 - 0x220000000000LL;
      if ( (v19 & 3) != 0 )
      {
        MiDiscardTransitionPteEx(v20, 0LL);
      }
      else
      {
        v23 = *(_DWORD *)(v8 + 32);
        HIBYTE(v23) &= 0xF8u;
        *(_DWORD *)(v8 + 32) = v23;
        MiInsertPageInList(v20, 0x800u);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    --v3;
LABEL_4:
    ++v3;
  }
  if ( v3 == v26 )
  {
    goto LABEL_34;
  }
LABEL_23:
  if ( v25 == -1
    || (HIWORD(*(_DWORD *)(v8 + 32)) & 0xC0) != 0x40
    || (unsigned int)MiGetPagePrivilege(v8, 1, 0LL)
    || (v15 = *(_QWORD *)(v8 + 16), (v15 & 0x400) == 0)
    && ((v15 & 4) == 0
     || MiIsPteInStore(a1, *(_QWORD *)(v8 + 16))
     || _bittest16(
          (const signed __int16 *)(*(_QWORD *)(a1 + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(v8 + 16)) >> 4) + 18528)
                                 + 172LL),
          0xBu)) )
  {
    MiUnlinkStandbyPage(a1, (__int64)&v29, v7, v6, a3);
  }
  else
  {
    MiRepointPteAtExtendedStandby(v8, a3, v7, &v29, (__int64)&v24);
  }
  MiClearPfnReuseFields(v8);
  *(_QWORD *)v8 = 0LL;
  v21 = *(_DWORD *)(v8 + 32);
  BYTE2(v21) = BYTE2(v21) & 0xF8 | 5;
  *(_DWORD *)(v8 + 32) = v21;
  *(_QWORD *)(v8 + 16) = CLFS_LSN_NULL_EXT;
  MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v8 + 16));
  if ( v16 )
  {
    MiSetFreeZeroPfnCold(v8, v16);
  }
  if ( v17 )
  {
    v27 = v6;
  }
  else
  {
    MiReleaseFreshPageLocked(v8);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_34:
  if ( v25 != -1 )
  {
    MiReleaseFreshPage(48 * v25 - 0x220000000000LL);
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v27;
}
