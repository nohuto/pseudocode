/*
 * XREFs of ?Release@CDynamicStorage@@UEAAKXZ @ 0x1801D89D0
 * Callers:
 *     ?Release@CDynamicStorage@@W7EAAKXZ @ 0x1803EFAA0 (-Release@CDynamicStorage@@W7EAAKXZ.c)
 *     ?Release@CDynamicStorage@@WBA@EAAKXZ @ 0x1803EFAB0 (-Release@CDynamicStorage@@WBA@EAAKXZ.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1803EFAC0 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 *     CDynamicStorage_CreateInstance @ 0x1803F00E0 (CDynamicStorage_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x1803EEFC8 (--1CDynamicStorage@@AEAA@XZ.c)
 */

__int64 __fastcall CDynamicStorage::Release(CDynamicStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CDynamicStorage::~CDynamicStorage(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
