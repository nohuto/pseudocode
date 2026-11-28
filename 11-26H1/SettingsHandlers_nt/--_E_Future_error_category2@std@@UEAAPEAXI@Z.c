/*
 * XREFs of ??_E_Future_error_category2@std@@UEAAPEAXI@Z @ 0x180174390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Future_error_category2 *__fastcall std::_Future_error_category2::`vector deleting destructor'(
        std::_Future_error_category2 *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
