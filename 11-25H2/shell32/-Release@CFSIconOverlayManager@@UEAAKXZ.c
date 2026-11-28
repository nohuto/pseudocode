/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1800FE6F0
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FE2D0 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IconOverlayManagerInit @ 0x1800FE578 (IconOverlayManagerInit.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSIconOverlayManager@@AEAA@XZ @ 0x1802C54F4 (--1CFSIconOverlayManager@@AEAA@XZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFSIconOverlayManager::~CFSIconOverlayManager(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
