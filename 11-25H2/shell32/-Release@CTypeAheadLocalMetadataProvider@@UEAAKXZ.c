/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180536E70
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance @ 0x180536EC0 (CTypeAheadLocalMetadataProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180536C28 (--1CTypeAheadLocalMetadataProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider((void **)this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
