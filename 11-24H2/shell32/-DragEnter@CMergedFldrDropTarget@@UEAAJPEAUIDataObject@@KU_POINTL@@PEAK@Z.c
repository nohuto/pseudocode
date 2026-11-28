/*
 * XREFs of ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803EB320
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180153080 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE528 (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1803EE648 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1803EE8F8 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 *     DataObj_GetFolderIDList @ 0x18053223C (DataObj_GetFolderIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  const struct _ITEMIDLIST_ABSOLUTE **v9; // rsi
  CMergedFldrDropTarget *v10; // rcx
  __int64 v11; // r9
  int IsCommonIDList; // eax
  CMergedFldrDropTarget *v13; // rcx
  int IsCommonWrappedIDList; // eax
  struct CMergedFldrNamespace *v15; // rcx
  CMergedFolder *v16; // rcx
  int v17; // esi
  void *v18; // rcx
  int v19; // edx
  int v20; // eax
  struct CMergedFldrNamespace *ppv; // [rsp+30h] [rbp-20h] BYREF
  void *v23; // [rsp+38h] [rbp-18h] BYREF

  IDLData_InitializeClipboardFormats();
  IUnknown_Set(this + 6, a2);
  CMergedFldrDropTarget::_SetDropEffectFolders((CMergedFldrDropTarget *)this);
  v9 = (const struct _ITEMIDLIST_ABSOLUTE **)(this + 9);
  if ( (int)DataObj_GetFolderIDList(a2, this + 9) >= 0 )
  {
    IsCommonIDList = CMergedFldrDropTarget::_IsCommonIDList(v10, *v9);
    ppv = 0LL;
    *((_DWORD *)this + 16) = IsCommonIDList;
    if ( !IsCommonIDList
      && SHBindToObject(0LL, (LPCITEMIDLIST)*v9, 0LL, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, (void **)&ppv) >= 0 )
    {
      IsCommonWrappedIDList = CMergedFldrDropTarget::_IsCommonWrappedIDList(v13, (struct IDataObject *)a2, ppv);
      v15 = ppv;
      *((_DWORD *)this + 16) = IsCommonWrappedIDList;
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = (CMergedFolder *)this[3];
  ppv = 0LL;
  if ( *((_DWORD *)v16 + 40) )
  {
    if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 1u, &GUID_000214e8_0000_0000_c000_000000000046, (LPVOID *)&ppv) < 0 )
      goto LABEL_17;
    v17 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, struct IUnknownVtbl *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            this[3][11].lpVtbl,
            0LL,
            0LL);
    if ( v17 >= 0 )
      v17 = (**(__int64 (__fastcall ***)(struct CMergedFldrNamespace *, GUID *, char *))ppv)(
              ppv,
              &GUID_00000122_0000_0000_c000_000000000046,
              (char *)this + 32);
    v18 = ppv;
    goto LABEL_15;
  }
  v19 = 4;
  if ( !*((_DWORD *)this + 16) )
    v19 = 1024;
  if ( (int)CMergedFolder::_FindNamespace(v16, v19, v19, v11, &ppv) >= 0 )
  {
    v23 = 0LL;
    if ( SHBindToObject(0LL, *((LPCITEMIDLIST *)ppv + 3), 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v23) >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(void *, IUnknown *, GUID *, char *))(*(_QWORD *)v23 + 64LL))(
              v23,
              this[7],
              &GUID_00000122_0000_0000_c000_000000000046,
              (char *)this + 32);
      v18 = v23;
      v17 = v20;
LABEL_15:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v17 >= 0 )
      {
        IUnknown_SetSite(this[4], this[5]);
        ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, struct _POINTL, unsigned int *))this[4]->lpVtbl[1].QueryInterface)(
          this[4],
          a2,
          a3,
          a4,
          a5);
      }
    }
  }
LABEL_17:
  *((_DWORD *)this + 20) = a3;
  *((_DWORD *)this + 21) = *a5;
  return 0LL;
}
