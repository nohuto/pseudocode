/*
 * XREFs of ??_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSharableItemSelectorFlyout *__fastcall CSharableItemSelectorFlyout::`vector deleting destructor'(
        CSharableItemSelectorFlyout *this,
        char a2)
{
  CSharableItemSelectorFlyout::~CSharableItemSelectorFlyout(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
