/*
 * XREFs of MiReadFromMemoryPagefile
 * Callers:
 *     MiPfExecuteReadList
 *     MiReadPagefilePage
 *     MiResolvePageFileFault
 * Callees:
 *     KeSetEvent
 *     MiTransferMemoryPagefileData
 */

LONG __fastcall MiReadFromMemoryPagefile(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  MiTransferMemoryPagefileData(a1, (struct _MDL *)(a2 + 272), *(_QWORD *)(a2 + 96) >> 12, 1);
  v3 = *(unsigned int *)(a2 + 312);
  *(_DWORD *)(a2 + 80) = 0;
  *(_QWORD *)(a2 + 88) = v3;
  return KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
}
