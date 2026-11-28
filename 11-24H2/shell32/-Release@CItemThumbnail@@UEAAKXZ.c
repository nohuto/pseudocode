/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ @ 0x1801D8A20
 * Callers:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x180127040 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801BAAEC (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x18039FA30 (--1CItemThumbnail@@AEAA@XZ.c)
 */

__int64 __fastcall CItemThumbnail::Release(CItemThumbnail *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemThumbnail::~CItemThumbnail(this);
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v2;
}
