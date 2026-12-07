/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CLocationContextMenu_Create
 *     Create_ContextMenuReplaceVerbs
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  int DataObject; // ebx
  const ITEMIDLIST *v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  DEFCONTEXTMENU *p_pdcm; // rbx
  IShellFolder v14; // rax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  int v16; // r14d
  HWND v17; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  void **ppvItema; // [rsp+20h] [rbp-E0h]
  struct IUnknown *v21; // [rsp+30h] [rbp-D0h] BYREF
  struct IDataObject *v22; // [rsp+38h] [rbp-C8h] BYREF
  struct IContextMenu *v23; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v28; // [rsp+C0h] [rbp-40h]
  const wchar_t *v29; // [rsp+C8h] [rbp-38h]
  const wchar_t *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  const WCHAR *v32; // [rsp+E0h] [rbp-20h]
  const WCHAR *v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+F0h] [rbp-10h]

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  *(_QWORD *)v24.Data4 = 0LL;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = a4;
  DataObject = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, (void **)v24.Data4);
  if ( DataObject >= 0 )
  {
    v10 = *a4;
    *(_QWORD *)&v24.Data1 = 0LL;
    DataObject = SHCreateItemWithParent(
                   0LL,
                   (IShellFolder *)this,
                   v10,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v24);
    if ( DataObject >= 0 )
    {
      v12 = *((_QWORD *)this + 3);
      v23 = 0LL;
      DataObject = CLocationContextMenu_Create(v12, *(__int64 *)&v24.Data1, v11, &v23);
      if ( DataObject >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        LODWORD(pdcm.apidl) = 1;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v29 = L"cut";
        p_pdcm = &pdcm;
        v30 = L"cut";
        pdcm.hwnd = (HWND)L"delete";
        v32 = L"rename";
        v33 = L"rename";
        v14.lpVtbl = *(struct IShellFolderVtbl **)this;
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        v27[0] = L"delete";
        v27[1] = L"delete";
        GetAttributesOf = v14.lpVtbl->GetAttributesOf;
        v31 = 1;
        v34 = 1;
        v28 = 0;
        v16 = 2;
        v25 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))GetAttributesOf)(
               this,
               a3,
               a4,
               &v25) >= 0
          && (v25 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v27;
          v16 = 3;
        }
        v21 = 0LL;
        DataObject = Create_ContextMenuReplaceVerbs(
                       *(struct IContextMenu **)v24.Data4,
                       v23,
                       (const struct REPLACEVERB *)p_pdcm,
                       v16,
                       (__int64)ppvItem,
                       &v21);
        if ( DataObject >= 0 )
        {
          v22 = 0LL;
          DataObject = CLocationFolderUI::_GetDataObject(
                         (const ITEMIDLIST **)this,
                         v17,
                         a3,
                         a4,
                         (const struct _GUID *)ppvItema,
                         (void **)&v22);
          if ( DataObject >= 0 )
          {
            IShellExtInit_Initialize(v21, *((const ITEMIDLIST **)this + 2), v22, 0LL);
            DataObject = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v21->lpVtbl->QueryInterface)(
                           v21,
                           a5,
                           a6);
            ((void (__fastcall *)(struct IDataObject *))v22->lpVtbl->Release)(v22);
          }
          ((void (__fastcall *)(struct IUnknown *))v21->lpVtbl->Release)(v21);
        }
        ((void (__fastcall *)(struct IContextMenu *))v23->lpVtbl->Release)(v23);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v24.Data1 + 16LL))(*(_QWORD *)&v24.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24.Data4 + 16LL))(*(_QWORD *)v24.Data4);
  }
  return (unsigned int)DataObject;
}
