/*
 * XREFs of ??_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z @ 0x18012CE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumChildIDListOverItemCollection@@UEAA@XZ @ 0x18012CE50 (--1CEnumChildIDListOverItemCollection@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumChildIDListOverItemCollection *__fastcall CEnumChildIDListOverItemCollection::`scalar deleting destructor'(
        CEnumChildIDListOverItemCollection *this,
        char a2)
{
  CEnumChildIDListOverItemCollection::~CEnumChildIDListOverItemCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
