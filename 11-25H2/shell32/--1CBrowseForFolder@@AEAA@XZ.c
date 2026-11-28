/*
 * XREFs of ??1CBrowseForFolder@@AEAA@XZ @ 0x1802CF21C
 * Callers:
 *     ?Release@CBrowseForFolder@@UEAAKXZ @ 0x1802CFB70 (-Release@CBrowseForFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBrowseForFolder::~CBrowseForFolder(CBrowseForFolder *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
  *((_QWORD *)this + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 6);
}
