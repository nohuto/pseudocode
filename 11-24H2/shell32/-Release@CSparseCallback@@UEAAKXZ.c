/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x180073820
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800736F4 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x1802BD250 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180075210 (-Release@CIconCache@@UEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSparseCallback::Release(CSparseCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    *((_QWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
    CIconCache::Release(*((CIconCache **)this + 3));
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
