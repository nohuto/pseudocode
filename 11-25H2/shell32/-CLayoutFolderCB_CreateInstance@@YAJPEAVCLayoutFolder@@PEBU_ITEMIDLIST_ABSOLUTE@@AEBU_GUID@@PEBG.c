/*
 * XREFs of ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x18042D66C
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A6100 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180150B74 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolderCB_CreateInstance(
        struct CLayoutFolder *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IShellFolderViewCB **a5)
{
  int v9; // edi
  CBaseShellFolderViewCB *v10; // rax
  CBaseShellFolderViewCB *v11; // rbx
  __int128 v12; // xmm0

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CBaseShellFolderViewCB *)operator new(0x78uLL);
  v11 = v10;
  if ( v10 )
  {
    CBaseShellFolderViewCB::CBaseShellFolderViewCB(v10, a2);
    *(_QWORD *)v11 = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
    *((_QWORD *)v11 + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v11 + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
    *((_QWORD *)v11 + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
    *((_QWORD *)v11 + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
    *((_QWORD *)v11 + 5) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
    v12 = (__int128)*a3;
    *((_QWORD *)v11 + 13) = 0LL;
    *((_QWORD *)v11 + 14) = a1;
    *(_OWORD *)((char *)v11 + 88) = v12;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 22);
    v9 = SHSysAllocString(a4, (unsigned __int16 **)v11 + 13);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CBaseShellFolderViewCB *, GUID *, struct IShellFolderViewCB **))v11)(
             v11,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a5);
    (*(void (__fastcall **)(CBaseShellFolderViewCB *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
