/*
 * XREFs of ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x18034A5E0
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x180229440 (--1CPackageInformation@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSecondaryTileFile@@AEAA@XZ @ 0x180349528 (--1CSecondaryTileFile@@AEAA@XZ.c)
 */

__int64 __fastcall CSecondaryTileFile::Release(CSecondaryTileFile *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSecondaryTileFile::~CSecondaryTileFile(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
