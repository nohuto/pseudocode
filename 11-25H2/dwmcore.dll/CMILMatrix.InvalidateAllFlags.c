/*
 * XREFs of ?InvalidateAllFlags@CMILMatrix@@QEAAXXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CMILMatrix::InvalidateAllFlags(CMILMatrix *this)
{
  *((_DWORD *)this + 16) = 0;
}
