/*
 * XREFs of ??_EDevicesUIError@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DevicesUIError *__fastcall DevicesUIError::`vector deleting destructor'(DevicesUIError *this, char a2)
{
  DirectUI::Element::~Element((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
