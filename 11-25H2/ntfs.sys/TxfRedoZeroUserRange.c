/*
 * XREFs of TxfRedoZeroUserRange
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsReleaseFcbEx
 *     NtfsZeroRangeInStream
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildTxfStructuresForRecovery
 */

void __fastcall TxfRedoZeroUserRange(_LIST_ENTRY *a1, PRTL_AVL_TABLE *a2, __int64 a3, const CLFS_LSN *a4)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  LARGE_INTEGER v10; // rcx
  LONGLONG v11; // rdx
  _BYTE v12[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  LARGE_INTEGER v14; // [rsp+60h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h] BYREF

  v15 = 0LL;
  v13 = 0LL;
  v14.QuadPart = 0LL;
  v12[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              v12,
              &v15,
              &v13) >= 0 )
  {
    v8 = *(_QWORD *)(v13 + 24);
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 184) + 256LL)) )
    {
      if ( v12[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 184) + 240LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)a1, v8, (__int64)a2, 0LL);
        v9 = *(_QWORD *)(v8 + 528);
        if ( !*(_QWORD *)(v9 + 88) )
        {
          *(_QWORD *)(v9 + 88) = v8;
        }
        *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL);
        if ( !*(_QWORD *)(v8 + 280) )
        {
          NtfsCreateInternalAttributeStream((__int64)a1, v8, 0, 0, 0LL, 0LL);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v8 + 184), 0);
        v10 = *(LARGE_INTEGER *)(a3 + 104);
        v14 = v10;
        v11 = v10.QuadPart + *(_QWORD *)(a3 + 112);
        if ( v10.QuadPart < 0 || v11 < 0 || v10.QuadPart > v11 )
        {
          ((void (__fastcall __noreturn *)(_QWORD))TxfRaiseBoundsCheckFailure)((LARGE_INTEGER)v10.QuadPart);
        }
        NtfsZeroRangeInStream((__int64)a1, *(PFILE_OBJECT *)(v8 + 280), v8, &v14, v11, 0);
        *(_QWORD *)(*(_QWORD *)(v8 + 528) + 96LL) = *(_QWORD *)(v8 + 40);
        *(_QWORD *)(*(_QWORD *)(v8 + 528) + 104LL) = *(_QWORD *)(v8 + 32);
        *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
    }
  }
  a1[24].Blink = 0LL;
}
