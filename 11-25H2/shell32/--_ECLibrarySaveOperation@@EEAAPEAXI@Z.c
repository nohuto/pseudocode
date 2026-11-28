/*
 * XREFs of ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x180530BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x180530AAC (--1CLibrarySaveOperation@@EEAA@XZ.c)
 */

CLibrarySaveOperation *__fastcall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        char a2)
{
  CLibrarySaveOperation::~CLibrarySaveOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
