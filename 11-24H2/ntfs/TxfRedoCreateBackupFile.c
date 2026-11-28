/*
 * XREFs of TxfRedoCreateBackupFile @ 0x140117D70
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x14019DD14 (TxfReadTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfCreateBackupFileInternal @ 0x1402269FC (TxfCreateBackupFileInternal.c)
 */

void __fastcall TxfRedoCreateBackupFile(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  char v10; // bl
  _OWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  _QWORD *v20; // r13
  __int64 v21; // rax
  _QWORD *v22; // rcx
  void *v23; // rcx
  char v24; // [rsp+70h] [rbp-E8h]
  __int64 v25; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+88h] [rbp-D0h] BYREF
  int v27; // [rsp+90h] [rbp-C8h]
  _QWORD v28[2]; // [rsp+98h] [rbp-C0h] BYREF
  _OWORD *v29; // [rsp+A8h] [rbp-B0h]
  __int64 v30; // [rsp+B0h] [rbp-A8h]
  __int64 *v31; // [rsp+B8h] [rbp-A0h]
  __int64 v32; // [rsp+C0h] [rbp-98h]
  __int128 v33; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v34; // [rsp+D8h] [rbp-80h]
  __int128 v35; // [rsp+E8h] [rbp-70h]
  __int64 v36; // [rsp+F8h] [rbp-60h]
  __int64 v37; // [rsp+100h] [rbp-58h] BYREF
  __int64 v38; // [rsp+108h] [rbp-50h]

  v30 = a4;
  v28[1] = a1;
  v7 = (__int64 *)a2[26];
  v31 = v7;
  v8 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28[0] = 0LL;
  v24 = 0;
  v38 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7[10] + 184), v7[10], 0);
  v10 = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v7[10] + 184), &v33);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7[10] + 184), 0);
  if ( !v10 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18101, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3146B6u);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
  v29 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v38 = 0LL;
  v37 = *(_QWORD *)(a3 + 80);
  v27 = TxfOpenFileCheckId(
          a1,
          (_DWORD)a2,
          a3,
          (unsigned int)&v37,
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          (__int64)v28,
          (__int64)&v26);
  if ( v27 >= 0 )
  {
    v20 = (_QWORD *)(a3 + 80);
  }
  else
  {
    if ( (__int64)v34 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_45;
    v12 = TxfOpenFileCheckId(
            a1,
            (_DWORD)a2,
            a3,
            (int)a3 + 88,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            (__int64)v28,
            (__int64)&v26);
    v13 = v12;
    v27 = v12;
    if ( v12 == -1072103368 )
      goto LABEL_45;
    if ( v12 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18193, "Status", v12);
      if ( v13 == -1073741801
        || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314712u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314713u);
      ExRaiseStatus(-1073741566);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v26 + 24) + 184LL);
    v32 = v19;
    NtfsAcquireExclusiveVcb(a1, v7[2], 0LL);
    v24 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314725u);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229477LL);
    }
    NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v26 = 0LL;
    v20 = (_QWORD *)(a3 + 80);
    TxfCreateBackupFileInternal(a1, (__int64)&v26, (__int64)&v25);
    TxfUpdateTxfDataAttributeMembers(a1, v19);
    NtfsCheckpointCurrentTransaction(a1);
    v8 = v25;
  }
  *((_QWORD *)v11 + 3) = *v20;
  if ( v8 )
  {
    v21 = *(_QWORD *)(v8 + 328);
    if ( v21 )
    {
      *((_QWORD *)v11 + 4) = v21;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL) + 6176LL));
      ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6176LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v22 = (_QWORD *)a2[23];
  if ( (_QWORD *)*v22 != a2 + 22 )
    __fastfail(3u);
  *(_QWORD *)v11 = a2 + 22;
  *((_QWORD *)v11 + 1) = v22;
  *v22 = v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v29 = 0LL;
LABEL_45:
  if ( v24 )
    NtfsReleaseVcb(a1, v7[2]);
  if ( v11 )
  {
    v23 = (void *)*((_QWORD *)v11 + 4);
    if ( v23 )
      TxfDereferenceTxfFcb(v23);
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v11);
  }
}
