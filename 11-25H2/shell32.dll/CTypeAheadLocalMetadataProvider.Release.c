/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance
 * Callees:
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
