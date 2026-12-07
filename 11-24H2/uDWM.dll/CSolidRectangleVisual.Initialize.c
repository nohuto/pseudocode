/*
 * XREFs of ?Initialize@CSolidRectangleVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 */

__int64 __fastcall CSolidRectangleVisual::Initialize(CBaseObject **this)
{
  *((_OWORD *)this + 15) = 0LL;
  this[33] = 0LL;
  this[32] = 0LL;
  return CContainerVisual::Initialize(this);
}
