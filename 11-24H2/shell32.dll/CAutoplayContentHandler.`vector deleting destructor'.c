/*
 * XREFs of ??_ECAutoplayContentHandler@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoplayContentHandler *__fastcall CAutoplayContentHandler::`vector deleting destructor'(
        CAutoplayContentHandler *this,
        char a2)
{
  *(_QWORD *)this = &CAutoplayContentHandler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x220);
  }
  return this;
}
