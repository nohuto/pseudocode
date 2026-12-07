/*
 * XREFs of TxfUndoAddTxfFileId
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextUndo
 * Callees:
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfClearTxfDataAttribute
 *     TxfComputeChildOpenResultCode
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenFileCheckId
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, _QWORD *a5, HANDLE *a6)
{
  int v8; // ebx
  __int64 v9; // rsi
  char v10; // r12
  char v11; // r15
  __int64 *v12; // r14
  __int64 v13; // rcx
  __int64 v15; // rbx
  int v16; // edx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // ecx
  const char *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  int plsn2; // [rsp+20h] [rbp-C8h]
  int v28; // [rsp+28h] [rbp-C0h]
  __int64 v29; // [rsp+78h] [rbp-70h] BYREF
  void *v30; // [rsp+80h] [rbp-68h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp-60h] BYREF
  __int64 v32; // [rsp+90h] [rbp-58h]
  int v33[2]; // [rsp+98h] [rbp-50h]
  __int64 *v34; // [rsp+A0h] [rbp-48h]
  __int64 v36; // [rsp+F8h] [rbp+10h]

  v8 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = *(__int64 **)(a2 + 208);
  v34 = v12;
  ExAcquireFastMutex((PFAST_MUTEX)(v12[3] + 472));
  *(_QWORD *)v33 = a3 + 8;
  if ( v12[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v13, &txfidsup_c1751, "TxfUndoAddTxfFileId", v12, v12 + 84);
    }
    v8 = -1072103418;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x2706DFu);
    }
    v9 = v32;
    v10 = 0;
    v11 = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v12[3] + 472));
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  v15 = a2;
  if ( (int)TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              (PRTL_AVL_TABLE *)a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              0,
              0LL,
              &v30,
              &v29) >= 0 )
  {
    v36 = *(_QWORD *)(v29 + 24);
    v8 = TxfOpenByNameInParentWithHandle(
           a1,
           v15,
           v30,
           (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98)),
           *(_WORD *)(a3 + 96),
           v28,
           a6,
           (PVOID *)&v31);
    NtfsAcquireSharedVcb(a1, v12[2], 0);
    if ( v31 )
    {
      v9 = *(_QWORD *)(v31[3] + 184LL);
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v36, 0);
    v16 = TxfComputeChildOpenResultCode(v8, v9, *(_QWORD *)(v36 + 184), *(_QWORD **)v33, a4);
    if ( (unsigned __int16)v16 != 529 && (unsigned __int16)v16 != 548 )
    {
      if ( (unsigned __int16)v16 == 642 || (unsigned __int16)v16 == 2178 )
      {
        if ( v8 == -1072103368 )
        {
          goto LABEL_40;
        }
        v10 = 1;
      }
      else if ( (unsigned __int16)v16 != 4608 )
      {
        if ( (unsigned __int16)v16 == 0x2000 )
        {
          if ( v8 == -1073741801
            || (v18 = (unsigned int)(v8 + 1073741697), (unsigned int)v18 <= 0x22)
            && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v8 == -1072037845
                 || v8 == -1073741202
                 || v8 == -1073741435
                 || v8 == -1073741496
                 || (v20 = (unsigned int)(v8 + 1073741667), (unsigned int)v20 <= 0x23)
                 && (v21 = 0x800000041LL, _bittest64(&v21, v20))
                 || (unsigned int)(v8 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v8 + 1073741811))
                 || v8 == -2147483626
                 || v8 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          goto LABEL_54;
        }
        v11 = 1;
      }
    }
    if ( !v11 )
    {
      v8 = 0;
      if ( v10 )
      {
        if ( !a5 || (v25 = 2, (*(_DWORD *)(*(_QWORD *)(v36 + 184) + 4LL) & 0x200000) != 0) )
        {
          v25 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(v36 + 184),
          v17,
          0LL,
          plsn2,
          0,
          v25,
          0LL,
          0LL,
          a5,
          0LL,
          0LL,
          0LL);
        TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, v9);
        v26 = *(_QWORD *)(v9 + 320);
        if ( v26 != *(_QWORD *)(*(_QWORD *)(v26 + 16) + 6248LL) )
        {
          TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v26, v9, 0LL, *(_DWORD *)(v26 + 88) == *(_DWORD *)(v9 + 8), 0, 0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_54;
    }
LABEL_40:
    v23 = -1073741566;
    if ( v16 )
    {
      v23 = v16;
    }
    v24 = "CCORC";
    if ( !v16 )
    {
      v24 = "Status";
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1940, v24, v23);
    v8 = -1073741566;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x270795u);
    }
LABEL_54:
    NtfsReleaseVcb(a1, v12[2]);
    return (unsigned int)v8;
  }
  return 0LL;
}
