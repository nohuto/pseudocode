/*
 * XREFs of TxfMoveAttrInternal @ 0x140184F9C
 * Callers:
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x140184840 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int16 *__fastcall TxfMoveAttrInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        _QWORD *a7)
{
  __int64 v9; // r8
  __int16 *v10; // rsi
  UNICODE_STRING v12; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v13[96]; // [rsp+50h] [rbp-68h] BYREF

  v12 = 0LL;
  memset(v13, 0, 0x58uLL);
  v9 = *a5;
  v12.Buffer = (PWCH)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  v12.Length = 2 * *(unsigned __int8 *)(v9 + 9);
  v12.MaximumLength = v12.Length;
  if ( *(_DWORD *)v9 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x285BB5u);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644917LL);
  }
  TxfMoveAttrToDifferentFile(a1, a5, a6);
  v10 = NtfsCreateScb(a1, a4, 128, &v12, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)v10, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)v10, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)v10 + 35);
  *((_QWORD *)v10 + 35) = 0LL;
  NtfsCleanupAttributeContext(a7, v13);
  return v10;
}
