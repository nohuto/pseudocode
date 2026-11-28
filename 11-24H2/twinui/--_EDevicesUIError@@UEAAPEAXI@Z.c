/*
 * XREFs of ??_EDevicesUIError@@UEAAPEAXI@Z @ 0x180302450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DevicesUIError *__fastcall DevicesUIError::`vector deleting destructor'(DevicesUIError *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
