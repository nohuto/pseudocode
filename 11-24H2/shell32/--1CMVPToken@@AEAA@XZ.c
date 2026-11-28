/*
 * XREFs of ??1CMVPToken@@AEAA@XZ @ 0x1804111D0
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x180413460 (-Release@CMVPToken@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1804119E0 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPToken::~CMVPToken(CMVPToken *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 2) = &CMVPToken::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &CMVPToken::`vftable'{for `IValueProvider'};
  *((_QWORD *)this + 4) = &CMVPToken::`vftable'{for `IRicheditWindowlessAccessibility'};
  *((_QWORD *)this + 5) = &CMVPToken::`vftable'{for `IRawElementProviderFragment'};
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  MVPTOKENDATA::Destroy((CMVPToken *)((char *)this + 56));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
}
