/*
 * XREFs of TxfMoveAttrInternal
 * Callers:
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfSetUpNtfsPtrs
 */

__int16 *__fastcall TxfMoveAttrInternal(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5,
        char a6,
        _QWORD *a7)
{
  __int64 v10; // r9
  __int64 v11; // r8
  __int16 *v12; // rsi
  UNICODE_STRING v14; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v15[12]; // [rsp+50h] [rbp-68h] BYREF

  v14 = 0LL;
  memset(v15, 0, 0x58uLL);
  v11 = *a5;
  v14.Buffer = (PWCH)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  v14.Length = 2 * *(unsigned __int8 *)(v11 + 9);
  v14.MaximumLength = v14.Length;
  if ( *(_DWORD *)v11 != 128 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x285BB5u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000002, 0LL, 0LL, 2644917LL);
  }
  LOBYTE(v10) = 1;
  TxfMoveAttrToDifferentFile((__int64)a1, a2, a4, v10, a5);
  v12 = NtfsCreateScb((__int64)a1, (__int64)a4, 128, &v14, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)v12, 0LL, 0);
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v12, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)v12 + 35);
  *((_QWORD *)v12 + 35) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v15);
  return v12;
}
