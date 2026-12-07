/*
 * XREFs of TxfRedoAddFileName
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfDoSetShortNameWork
 */

__int64 __fastcall TxfRedoAddFileName(
        _LIST_ENTRY *a1,
        CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *plsn2,
        __int64 a5,
        __int64 a6)
{
  int v6; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(_DWORD *)(a3 + 4);
  LOBYTE(v10) = 0;
  if ( v6 == 2 )
  {
    result = TxfAddRemoveLinkOnAbortRecovery(
               (__int64)a1,
               (__int64)a2,
               a3,
               0,
               0,
               plsn2,
               (char *)&v10,
               (HANDLE *)a5,
               (_QWORD *)a6);
  }
  else
  {
    if ( v6 != 5 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x316D56u);
      }
LABEL_8:
      if ( NtfsStatusDebugFlags
        && v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 != -1073741807
        && v8 + 2147483643 > 1
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x316D60u);
      }
      ExRaiseStatus(v8);
    }
    result = TxfDoSetShortNameWork((__int64)a1, a2, a3, 0, 0, plsn2, (HANDLE *)a5);
  }
  v8 = result;
  if ( (int)result < 0 )
  {
    goto LABEL_8;
  }
  return result;
}
