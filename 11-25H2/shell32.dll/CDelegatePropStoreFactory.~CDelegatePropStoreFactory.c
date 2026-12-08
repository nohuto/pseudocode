/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  SafeRelease<IViewSettings>((IUnknown *)this + 5);
}
