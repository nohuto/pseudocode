/*
 * XREFs of TxfDeleteReparseIsoEntry
 * Callers:
 *     NtfsDeleteFile
 *     TxfRedoUndoMoveReparsePoint
 * Callees:
 *     memset
 */

BOOLEAN __fastcall TxfDeleteReparseIsoEntry(__int64 a1, int a2, __int64 a3)
{
  _DWORD Buffer[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x54uLL);
  Buffer[4] = a2;
  *(_QWORD *)&Buffer[5] = a3;
  return RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5864), Buffer);
}
