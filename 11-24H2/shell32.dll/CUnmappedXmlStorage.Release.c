/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUnmappedXmlStorage@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CUnmappedXmlStorage::Release(CUnmappedXmlStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CUnmappedXmlStorage::~CUnmappedXmlStorage(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
