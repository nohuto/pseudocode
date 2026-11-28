/*
 * XREFs of ??_ESelectorButton@@UEAAPEAXI@Z @ 0x1801C2490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SelectorButton *__fastcall SelectorButton::`vector deleting destructor'(SelectorButton *this, char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
