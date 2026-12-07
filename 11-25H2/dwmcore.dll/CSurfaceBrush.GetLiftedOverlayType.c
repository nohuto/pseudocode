/*
 * XREFs of ?GetLiftedOverlayType@CSurfaceBrush@@UEBA?AW4LiftedOverlayType@@XZ
 * Callers:
 *     ?UpdateContentFlags@CVisual@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CSurfaceBrush::GetLiftedOverlayType(__int64 a1)
{
  return (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 40LL))(*(_QWORD *)(a1 + 136)) != 0;
}
