/*
 * XREFs of ?GetBorderStyle@CTopLevelWindow@@AEAA?AW4BorderStyle@CWindowBorder@@XZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopLevelWindow::GetBorderStyle(__int64 a1)
{
  return (*(unsigned __int8 *)(*(_QWORD *)(a1 + 712) + 737LL) >> 2) & 1;
}
