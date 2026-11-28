/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802E75E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800F2B40 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CTpArgumentSet::~CTpArgumentSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
