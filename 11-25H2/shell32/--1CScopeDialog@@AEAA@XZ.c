/*
 * XREFs of ??1CScopeDialog@@AEAA@XZ @ 0x18042FCEC
 * Callers:
 *     ?Release@CScopeDialog@@UEAAKXZ @ 0x1804315D0 (-Release@CScopeDialog@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x1802807FC (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CScopeDialog::~CScopeDialog(CScopeDialog *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CScopeDialog::`vftable'{for `IScopeDialog'};
  *((_QWORD *)this + 1) = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 2) = &CScopeDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 4) = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
  SafeRelease<IViewSettings>((__int64 *)this + 23);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 13));
  SafeRelease<IViewSettings>((__int64 *)this + 18);
  SafeRelease<IViewSettings>((__int64 *)this + 19);
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback((struct _DPA **)this + 20);
  ImageList_Destroy(*((HIMAGELIST *)this + 22));
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 20);
}
