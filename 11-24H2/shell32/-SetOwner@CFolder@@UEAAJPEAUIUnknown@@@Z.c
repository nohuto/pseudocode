/*
 * XREFs of ?SetOwner@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180552720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetOwner(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 15, a2);
  return 0LL;
}
