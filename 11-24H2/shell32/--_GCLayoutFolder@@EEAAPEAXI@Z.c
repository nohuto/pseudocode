/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x180425010
 * Callers:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800733B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x180424FA0 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18015E2B0 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB38);
  return this;
}
