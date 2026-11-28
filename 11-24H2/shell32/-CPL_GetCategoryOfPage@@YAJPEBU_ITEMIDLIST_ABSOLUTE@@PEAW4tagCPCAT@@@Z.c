/*
 * XREFs of ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x180323360
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18035B330 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18035E1B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035EFE0 (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035FA78 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z @ 0x180324998 (-GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPL_GetCategoryOfPage(const ITEMIDLIST *a1, enum tagCPCAT *a2)
{
  HRESULT v3; // ebx
  struct IShellFolder2 *v5; // [rsp+20h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)a2 = -1;
  v6 = 0LL;
  v5 = 0LL;
  v3 = SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&v5, (LPCITEMIDLIST *)&v6);
  if ( v3 >= 0 )
  {
    v7 = 0;
    if ( GetUInt32Property(v5, v6, (const struct _tagpropertykey *)&PKEY_ControlPanel_Category, &v7) < 0 )
    {
      v3 = 1;
    }
    else if ( v7 >= 0xC )
    {
      v3 = -2147467259;
    }
    else
    {
      *(_DWORD *)a2 = v7;
      v3 = 0;
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
