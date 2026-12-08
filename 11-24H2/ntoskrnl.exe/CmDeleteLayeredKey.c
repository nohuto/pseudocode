/*
 * XREFs of CmDeleteLayeredKey
 * Callers:
 *     CmDeleteKey
 * Callees:
 *     CmpCleanupDiscardReplaceContext
 *     CmpCleanupKcbStack
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpCreateTombstone
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpFindKcbInHashEntryByCellIndex
 *     CmpFindSubKeyByNumber
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValues
 *     CmpGetSubKeyCountForKcbStack
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpIncrementKcbSequenceNumber
 *     CmpInitializeDiscardReplaceContext
 *     CmpInitializeKcbStack
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyDirty
 *     CmpMarkKeyUnbacked
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpPromoteKey
 *     CmpRebuildKcbCacheFromNode
 *     CmpReportNotifyForKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmDeleteLayeredKey(__int64 a1, __int128 *a2, _QWORD *a3)
{
  char v5; // r14
  char v6; // r12
  ULONG_PTR v7; // rdi
  __int64 v8; // r15
  int started; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  ULONG_PTR v13; // rdx
  ULONG_PTR v14; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v16; // r14
  unsigned int i; // r15d
  ULONG_PTR v18; // rcx
  unsigned int v19; // r15d
  ULONG_PTR v20; // rcx
  char v21; // al
  ULONG_PTR v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 CellPaged; // rax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // edx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // ebx
  __int64 KcbInHashEntryByCellIndex; // rax
  __int64 v34; // [rsp+20h] [rbp-59h] BYREF
  __int64 v35; // [rsp+28h] [rbp-51h] BYREF
  _OWORD v36[2]; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v37[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v38; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v39[5]; // [rsp+80h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+E0h] [rbp+67h] BYREF
  __int128 *v41; // [rsp+E8h] [rbp+6Fh]
  int v42; // [rsp+F8h] [rbp+7Fh] BYREF

  v41 = a2;
  v42 = 0;
  memset(v37, 0, sizeof(v37));
  v34 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  memset(v36, 0, sizeof(v36));
  v35 = 0LL;
  v38 = 0LL;
  memset(v39, 0, 32);
  CmpInitializeKcbStack((__int64)v37);
  CmpInitializeKcbStack((__int64)v36);
  v5 = 0;
  HvpGetCellContextInitialize((__int64)&v35);
  HvpGetCellContextInitialize((__int64)&v34);
  CmpInitializeDiscardReplaceContext((__int64)v39);
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(_QWORD *)(v7 + 72);
    if ( (*(_DWORD *)(v7 + 184) & 0x80000) != 0 )
    {
      break;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v37, *(_QWORD *)(a1 + 8));
    if ( started < 0 )
    {
      goto LABEL_24;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v36, v8);
    if ( started < 0 )
    {
      goto LABEL_24;
    }
    CmpLockHashEntryExclusiveByKcb(v7);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
    CmpLockKcbStackExclusive((__int64)v37);
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) )
    {
      started = 0;
      goto LABEL_22;
    }
    started = CmpGetSubKeyCountForKcbStack((__int64)v37, v10, &v42);
    if ( started < 0 )
    {
      goto LABEL_22;
    }
    if ( v42 )
    {
      started = -1073741535;
      goto LABEL_22;
    }
    v12 = *(_QWORD *)(v7 + 192);
    if ( v12 && *(_QWORD *)(v12 + 32) != v12 + 32 )
    {
      if ( !v5 )
      {
        CmpUnlockKcbStack((__int64)v37);
        CmpUnlockKcbStack((__int64)v36);
        CmpUnlockHashEntryByKcb(v7);
        goto LABEL_31;
      }
      v6 = 1;
      started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(v7, (__int64)v39);
      if ( started < 0 )
      {
        goto LABEL_22;
      }
    }
    v13 = *(unsigned int *)(v7 + 40);
    if ( (_DWORD)v13 == -1 )
    {
      if ( *(_DWORD *)(v8 + 40) != -1 )
      {
        goto LABEL_50;
      }
      CmpUnlockKcbStack((__int64)v37);
      CmpUnlockKcbStack((__int64)v36);
      v27 = CmpPromoteKey((__int64)v36, 0, 0);
      started = v27;
      if ( v27 == -1073741444 )
      {
        started = 0;
        goto LABEL_23;
      }
      if ( v27 < 0 )
      {
        goto LABEL_23;
      }
      if ( v5 )
      {
        CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
        CmpLockKcbStackExclusive((__int64)v37);
LABEL_50:
        started = CmpCreateTombstone(v11, (__int64)v37);
        if ( started >= 0 )
        {
          CmpReportNotifyForKcbStack((__int64)v36, 0LL, 1, v41);
          CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v7, v28, (__int64)a3, 0);
          CmpFlushNotifiesOnKeyBodyList(v7, 8LL, (__int64)a3, 0);
          if ( v6 )
          {
            CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v7, (__int64)v39, (__int64)a3);
          }
          else
          {
            CmpMarkKeyUnbacked(v7, (__int64)a3);
            CmpDiscardKcb(v7);
          }
          started = 0;
        }
LABEL_22:
        CmpUnlockKcbStack((__int64)v37);
        CmpUnlockKcbStack((__int64)v36);
LABEL_23:
        CmpUnlockHashEntryByKcb(v7);
        goto LABEL_24;
      }
      CmpUnlockHashEntryByKcb(v7);
      CmpCleanupKcbStack((__int64)v36);
      CmpInitializeKcbStack((__int64)v36);
      CmpCleanupKcbStack((__int64)v37);
      CmpInitializeKcbStack((__int64)v37);
    }
    else
    {
      if ( v5 )
      {
        v14 = *(_QWORD *)(v7 + 32);
        if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v14, v13, &v35);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v14, v13, (__int64)&v35);
        }
        v16 = CellFlat;
        for ( i = 0; ; ++i )
        {
          v18 = *(_QWORD *)(v7 + 32);
          if ( i >= *(_DWORD *)(v16 + 24) + *(_DWORD *)(v16 + 20) )
          {
            break;
          }
          started = CmpFindSubKeyByNumber(v18, (_DWORD *)v16, i, (int *)&BugCheckParameter4);
          if ( started < 0 )
          {
            goto LABEL_20;
          }
          started = CmpMarkKeyDirty(*(_QWORD *)(v7 + 32), (unsigned int)BugCheckParameter4, 1);
          if ( started < 0 )
          {
            goto LABEL_20;
          }
        }
        started = CmpMarkKeyDirty(v18, *(unsigned int *)(v7 + 40), 1);
        if ( started >= 0 )
        {
          while ( 1 )
          {
            CmpFindSubKeyByNumber(*(_QWORD *)(v7 + 32), (_DWORD *)v16, 0, (int *)&BugCheckParameter4);
            v19 = BugCheckParameter4;
            v20 = *(_QWORD *)(v7 + 32);
            if ( (_DWORD)BugCheckParameter4 == -1 )
            {
              break;
            }
            if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(v20, (unsigned int)BugCheckParameter4, &v34);
            }
            else
            {
              CellPaged = HvpGetCellPaged(v20, BugCheckParameter4, (__int64)&v34);
            }
            v29 = *(unsigned __int16 *)(CellPaged + 72);
            if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
            {
              v30 = CmpHashCompressedComponent((unsigned __int8 *)(CellPaged + 76), v29);
            }
            else
            {
              v38.m128i_i64[1] = CellPaged + 76;
              v38.m128i_i16[0] = v29;
              v38.m128i_i16[1] = v29;
              v30 = CmpHashUnicodeComponent(&v38);
            }
            v31 = *(_QWORD *)(v7 + 32);
            v32 = v30;
            if ( (*(_BYTE *)(v31 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v31, (__int64)&v34);
            }
            else
            {
              HvpReleaseCellPaged(v31, (unsigned int *)&v34);
            }
            KcbInHashEntryByCellIndex = CmpFindKcbInHashEntryByCellIndex(
                                          *(_QWORD *)(v7 + 32),
                                          v32 + 37 * *(_DWORD *)(v7 + 16),
                                          v19);
            if ( KcbInHashEntryByCellIndex )
            {
              *(_DWORD *)(KcbInHashEntryByCellIndex + 40) = -1;
            }
            CmpFreeKeyByCell(*(_QWORD *)(v7 + 32), v19, 1);
          }
          CmpFreeKeyValues(v20, *(unsigned int *)(v7 + 40), v16);
          v21 = *(_BYTE *)(v16 + 13);
          *(_WORD *)(v16 + 2) &= 0x20u;
          *(_BYTE *)(v16 + 55) = 0;
          *(_DWORD *)(v16 + 52) &= 0xFF00FFFF;
          *(_BYTE *)(v16 + 13) = v21 & 0xFC | 1;
          *(_QWORD *)(v16 + 4) = 0LL;
          *(_QWORD *)(v16 + 56) = 0LL;
          *(_DWORD *)(v16 + 64) = 0;
          *(_WORD *)(v16 + 52) = 0;
          CmpIncrementKcbSequenceNumber(v7);
          CmpRebuildKcbCacheFromNode(v22, v16, (__int64)a3, 1);
          CmpReportNotifyForKcbStack((__int64)v36, 0LL, 1, v41);
          CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v7, v23, (__int64)a3, 1);
          CmpFlushNotifiesOnKeyBodyList(v7, 8LL, (__int64)a3, 1);
          if ( v6 )
          {
            CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v7, (__int64)v39, (__int64)a3);
          }
          else
          {
            CmpMarkKeyUnbacked(v7, (__int64)a3);
            CmpDiscardKcb(v7);
          }
          started = 0;
        }
LABEL_20:
        v24 = *(_QWORD *)(v7 + 32);
        if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v24, (__int64)&v35);
        }
        else
        {
          HvpReleaseCellPaged(v24, (unsigned int *)&v35);
        }
        goto LABEL_22;
      }
      CmpUnlockKcbStack((__int64)v37);
      CmpUnlockKcbStack((__int64)v36);
      CmpUnlockHashEntryByKcb(v7);
      CmpCleanupDiscardReplaceContext((ULONG_PTR *)v39, (__int64)a3);
      CmpDrainDelayDerefContext(a3, 0);
LABEL_31:
      CmpUnlockRegistry();
      CmpCleanupKcbStack((__int64)v36);
      CmpInitializeKcbStack((__int64)v36);
      CmpCleanupKcbStack((__int64)v37);
      CmpInitializeKcbStack((__int64)v37);
      CmpLockRegistryExclusive();
      v5 = 1;
    }
  }
  started = -1073741535;
LABEL_24:
  CmpCleanupDiscardReplaceContext((ULONG_PTR *)v39, (__int64)a3);
  CmpCleanupKcbStack((__int64)v37);
  CmpCleanupKcbStack((__int64)v36);
  return (unsigned int)started;
}
