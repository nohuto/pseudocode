/*
 * XREFs of ?Release@CDynamicStorageEnum@@UEAAKXZ
 * Callers:
 *     ?Release@CDynamicStorageEnum@@W7EAAKXZ
 *     CDynamicStorageEnum_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@CDynamicStorage@@UEAAKXZ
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
