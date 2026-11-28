/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180530830
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180530710 (-GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063240 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180530774 (-_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLocationContextMenu_Create @ 0x180535D40 (CLocationContextMenu_Create.c)
 *     Create_ContextMenuReplaceVerbs @ 0x180544F98 (Create_ContextMenuReplaceVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT ContextMenuReplaceVerbs; // ebx
  const ITEMIDLIST *v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  DEFCONTEXTMENU *p_pdcm; // rbx
  IShellFolder v14; // rax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  unsigned int v16; // r14d
  HWND v17; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  struct IDataObject *v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v26; // [rsp+C0h] [rbp-40h]
  const wchar_t *v27; // [rsp+C8h] [rbp-38h]
  const wchar_t *v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+D8h] [rbp-28h]
  const WCHAR *v30; // [rsp+E0h] [rbp-20h]
  const WCHAR *v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+F0h] [rbp-10h]

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  *(_QWORD *)v22.Data4 = 0LL;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = a4;
  ContextMenuReplaceVerbs = SHCreateDefaultContextMenu(
                              &pdcm,
                              &GUID_000214e4_0000_0000_c000_000000000046,
                              (void **)v22.Data4);
  if ( ContextMenuReplaceVerbs >= 0 )
  {
    v10 = *a4;
    *(_QWORD *)&v22.Data1 = 0LL;
    ContextMenuReplaceVerbs = SHCreateItemWithParent(
                                0LL,
                                (IShellFolder *)this,
                                v10,
                                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                (void **)&v22);
    if ( ContextMenuReplaceVerbs >= 0 )
    {
      v12 = *((_QWORD *)this + 3);
      v21 = 0LL;
      ContextMenuReplaceVerbs = CLocationContextMenu_Create(v12, *(_QWORD *)&v22.Data1, v11, &v21);
      if ( ContextMenuReplaceVerbs >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        LODWORD(pdcm.apidl) = 1;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v27 = L"cut";
        p_pdcm = &pdcm;
        v28 = L"cut";
        pdcm.hwnd = (HWND)L"delete";
        v30 = L"rename";
        v31 = L"rename";
        v14.lpVtbl = *(struct IShellFolderVtbl **)this;
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        v25[0] = L"delete";
        v25[1] = L"delete";
        GetAttributesOf = v14.lpVtbl->GetAttributesOf;
        v29 = 1;
        v32 = 1;
        v26 = 0;
        v16 = 2;
        v23 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))GetAttributesOf)(
               this,
               a3,
               a4,
               &v23) >= 0
          && (v23 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v25;
          v16 = 3;
        }
        ContextMenuReplaceVerbs = Create_ContextMenuReplaceVerbs(*(_QWORD *)v22.Data4, v21, p_pdcm, v16);
        if ( ContextMenuReplaceVerbs >= 0 )
        {
          v20 = 0LL;
          ContextMenuReplaceVerbs = CLocationFolderUI::_GetDataObject(
                                      (const ITEMIDLIST **)this,
                                      v17,
                                      a3,
                                      a4,
                                      (const struct _GUID *)ppvItem,
                                      (void **)&v20);
          if ( ContextMenuReplaceVerbs >= 0 )
          {
            IShellExtInit_Initialize(0LL, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 2), v20, 0LL);
            ContextMenuReplaceVerbs = ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, void **))*MEMORY[0])(
                                        0LL,
                                        a5,
                                        a6);
            ((void (__fastcall *)(struct IDataObject *))v20->lpVtbl->Release)(v20);
          }
          (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v22.Data1 + 16LL))(*(_QWORD *)&v22.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22.Data4 + 16LL))(*(_QWORD *)v22.Data4);
  }
  return (unsigned int)ContextMenuReplaceVerbs;
}
