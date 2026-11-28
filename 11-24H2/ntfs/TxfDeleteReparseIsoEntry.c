/*
 * XREFs of TxfDeleteReparseIsoEntry @ 0x140044778
 * Callers:
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

BOOLEAN __fastcall TxfDeleteReparseIsoEntry(__int64 a1, int a2, __int64 a3)
{
  _DWORD Buffer[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x54uLL);
  Buffer[4] = a2;
  *(_QWORD *)&Buffer[5] = a3;
  return RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5864), Buffer);
}
