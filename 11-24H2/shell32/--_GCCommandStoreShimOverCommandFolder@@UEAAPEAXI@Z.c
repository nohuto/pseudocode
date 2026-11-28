/*
 * XREFs of ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x1801212A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180121360 (--1CCommandStoreShimBase@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandStoreShimOverCommandFolder *__fastcall CCommandStoreShimOverCommandFolder::`scalar deleting destructor'(
        CCommandStoreShimOverCommandFolder *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
