/*
 * XREFs of TxfUndoAddTxfFileId @ 0x14010C9F8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0A0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 *     TxfComputeChildOpenResultCode @ 0x1401ECF58 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401ED130 (TxfOpenByNameInParentWithHandle.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, __int64 a5, __int64 a6)
{
  int v8; // ebx
  __int64 v9; // rsi
  char v10; // r12
  char v11; // r15
  __int64 *v12; // r14
  __int64 v13; // rcx
  int v15; // ebx
  int v16; // edx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  const char *v23; // rax
  __int64 v24; // rdx
  int v25; // [rsp+28h] [rbp-C0h]
  __int64 v26; // [rsp+78h] [rbp-70h] BYREF
  __int64 v27; // [rsp+80h] [rbp-68h] BYREF
  __int64 v28; // [rsp+88h] [rbp-60h] BYREF
  __int64 v29; // [rsp+90h] [rbp-58h]
  int v30[2]; // [rsp+98h] [rbp-50h]
  __int64 *v31; // [rsp+A0h] [rbp-48h]
  int v32; // [rsp+F8h] [rbp+10h]
  __int64 v33; // [rsp+F8h] [rbp+10h]

  v32 = a2;
  v8 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = *(__int64 **)(a2 + 208);
  v31 = v12;
  ExAcquireFastMutex((PFAST_MUTEX)(v12[3] + 472));
  *(_QWORD *)v30 = a3 + 8;
  if ( v12[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v13, &txfidsup_c1751, "TxfUndoAddTxfFileId", v12, v12 + 84);
    }
    v8 = -1072103418;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x2706DFu);
    v9 = v29;
    v10 = 0;
    v11 = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v12[3] + 472));
  if ( v8 < 0 )
    return (unsigned int)v8;
  v15 = v32;
  if ( (int)TxfOpenFileCheckId(a1, v32, a3, (int)a3 + 80, 0LL, 2, 0, 0LL, (__int64)&v27, (__int64)&v26) >= 0 )
  {
    v33 = *(_QWORD *)(v26 + 24);
    v8 = TxfOpenByNameInParentWithHandle(
           a1,
           v15,
           v27,
           (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
           *(_WORD *)(a3 + 96),
           v25,
           a6,
           (__int64)&v28);
    NtfsAcquireSharedVcb(a1, v12[2], 0LL);
    if ( v28 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v28 + 24) + 184LL);
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v33, 0);
    v16 = TxfComputeChildOpenResultCode(v8, v9, *(_QWORD *)(v33 + 184), v30[0], a4);
    if ( (unsigned __int16)v16 != 529 && (unsigned __int16)v16 != 548 )
    {
      if ( (unsigned __int16)v16 == 642 || (unsigned __int16)v16 == 2178 )
      {
        if ( v8 == -1072103368 )
          goto LABEL_40;
        v10 = 1;
      }
      else if ( (unsigned __int16)v16 != 4608 )
      {
        if ( (unsigned __int16)v16 == 0x2000 )
        {
          if ( v8 == -1073741801
            || (v17 = (unsigned int)(v8 + 1073741697), (unsigned int)v17 <= 0x22)
            && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v8 == -1072037845
                 || v8 == -1073741202
                 || v8 == -1073741435
                 || v8 == -1073741496
                 || (v19 = (unsigned int)(v8 + 1073741667), (unsigned int)v19 <= 0x23)
                 && (v20 = 0x800000041LL, _bittest64(&v20, v19))
                 || (unsigned int)(v8 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v8 + 1073741811))
                 || v8 == -2147483626
                 || v8 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          goto LABEL_51;
        }
        v11 = 1;
      }
    }
    if ( !v11 )
    {
      v8 = 0;
      if ( v10 )
      {
        TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v33 + 184));
        TxfClearTxfDataAttribute(a1, v9);
        v24 = *(_QWORD *)(v9 + 320);
        if ( v24 != *(_QWORD *)(*(_QWORD *)(v24 + 16) + 6248LL) )
          TxfAddTxfDataAttribute(a1, *(_DWORD *)(v24 + 88) == *(_DWORD *)(v9 + 8), 0, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_51;
    }
LABEL_40:
    v22 = -1073741566;
    if ( v16 )
      v22 = v16;
    v23 = "CCORC";
    if ( !v16 )
      v23 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1940, v23, v22);
    v8 = -1073741566;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x270795u);
LABEL_51:
    NtfsReleaseVcb(a1, v12[2]);
    return (unsigned int)v8;
  }
  return 0LL;
}
