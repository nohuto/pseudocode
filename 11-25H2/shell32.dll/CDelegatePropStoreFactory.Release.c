/*
 * XREFs of ?Release@CDelegatePropStoreFactory@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
