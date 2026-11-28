/*
 * XREFs of ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1805AA280
 * Callers:
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805ABC38 (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805A94B4 (--1CDelegatePropStoreFactory@@AEAA@XZ.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::Release(CDelegatePropStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CDelegatePropStoreFactory::~CDelegatePropStoreFactory(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
