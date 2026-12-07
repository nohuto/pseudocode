/*
 * XREFs of ??_ESharableItemSelectorButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SharableItemSelectorButton *__fastcall SharableItemSelectorButton::`vector deleting destructor'(
        SharableItemSelectorButton *this,
        char a2)
{
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x180);
  }
  return this;
}
