/*
 * XREFs of ??0CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805BEFA4
 * Callers:
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C1758 (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 * Callees:
 *     <none>
 */

CDelegatePropStoreFactory *__fastcall CDelegatePropStoreFactory::CDelegatePropStoreFactory(
        CDelegatePropStoreFactory *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
