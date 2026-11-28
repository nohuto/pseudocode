/*
 * XREFs of ??1CFontPropertySetStg@@AEAA@XZ @ 0x1803F4AD0
 * Callers:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801A9B40 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFontPropertySetStg::~CFontPropertySetStg(CFontPropertySetStg *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 4);
  if ( v2 )
    (**v2)(v2, 1LL);
  SafeRelease<IViewSettings>((__int64 *)this + 5);
}
