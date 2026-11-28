/*
 * XREFs of ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1803F7EE0
 * Callers:
 *     ?Release@CDynamicStorageEnum@@W7EAAKXZ @ 0x1803F7F40 (-Release@CDynamicStorageEnum@@W7EAAKXZ.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x1803F8474 (CDynamicStorageEnum_CreateInstance.c)
 * Callees:
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x1801D2D90 (-Release@CDynamicStorage@@UEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDynamicStorageEnum::Release(CDynamicStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
    *((_QWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
    CDynamicStorage::Release(*((CDynamicStorage **)this + 3));
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
