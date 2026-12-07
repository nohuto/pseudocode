/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ
 * Callers:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CItemThumbnail@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CItemThumbnail::Release(CItemThumbnail *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemThumbnail::~CItemThumbnail(this);
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return v2;
}
