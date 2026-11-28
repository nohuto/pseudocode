/*
 * XREFs of ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1804BD170
 * Callers:
 *     ??_ELocalSTAServerWrapper@@WBI@EAAPEAXI@Z @ 0x1804BD120 (--_ELocalSTAServerWrapper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804BCB90 (--1LocalSTAServerWrapper@@UEAA@XZ.c)
 */

LocalSTAServerWrapper *__fastcall LocalSTAServerWrapper::`vector deleting destructor'(
        LocalSTAServerWrapper *this,
        char a2)
{
  LocalSTAServerWrapper::~LocalSTAServerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
