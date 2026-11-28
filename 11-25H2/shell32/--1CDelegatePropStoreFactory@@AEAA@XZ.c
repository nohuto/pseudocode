/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805BEFD4
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1805BFDA0 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  SafeRelease<IViewSettings>((__int64 *)this + 5);
}
