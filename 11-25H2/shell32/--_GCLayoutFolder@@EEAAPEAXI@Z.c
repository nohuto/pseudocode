/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18042D490
 * Callers:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800D7F80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x18042D420 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180157A40 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB38);
  return this;
}
