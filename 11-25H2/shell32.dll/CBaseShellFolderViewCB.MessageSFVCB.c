/*
 * XREFs of ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 *     ?_CallRefresh@CDefView@@AEAAXH@Z
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnDeactivate@CDefView@@AEAAHXZ
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_SetFocus@CDefView@@AEAAXXZ
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 *     ?OnSetFocus@CDefView@@UEAAJXZ
 *     DefView_CopyHook
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseShellFolderViewCB::MessageSFVCB(
        struct IUnknown *this,
        __int64 a2,
        struct _GUID *a3,
        unsigned __int16 **a4)
{
  int v7; // esi
  ULONG (__stdcall *AddRef)(IUnknown *); // rax
  int FolderType; // eax
  unsigned int v10; // edi
  IUnknown *lpVtbl; // rcx
  __int64 (__fastcall *v13)(CDefView *, const struct _GUID *, void **); // rax
  int Folder; // eax
  void *v15; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v7 = a2;
  AddRef = this->lpVtbl[1].AddRef;
  if ( (char *)AddRef == (char *)CDrivesViewCallback::RealMessage )
  {
    FolderType = CDrivesViewCallback::RealMessage(this, a2, (__int64)a3, (__int64)a4);
  }
  else if ( (char *)AddRef == (char *)CFSFolderViewCB::OnGetFolderType )
  {
    FolderType = CFSFolderViewCB::OnGetFolderType((CFSFolderViewCB *)this, a2, a3);
  }
  else if ( (char *)AddRef == (char *)CFSFolderViewCB::OnGetWorkingDirAlloc )
  {
    FolderType = CFSFolderViewCB::OnGetWorkingDirAlloc((CFSFolderViewCB *)this, a2, (__int64)a3, a4);
  }
  else
  {
    FolderType = ((__int64 (__fastcall *)(struct IUnknown *))AddRef)(this);
  }
  v10 = FolderType;
  if ( FolderType >= 0 )
  {
    return v10;
  }
  switch ( v7 )
  {
    case '.':
      this[8].lpVtbl = (struct IUnknownVtbl *)a4;
      return 0;
    case '1':
      *(struct IUnknown *)&a3->Data1 = this[9];
      *(_DWORD *)a4 = this[10].lpVtbl;
      return 0;
    case '^':
      if ( a4 )
      {
        lpVtbl = (IUnknown *)this[6].lpVtbl;
        ppvOut = 0LL;
        if ( IUnknown_QueryService(lpVtbl, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
        {
          v15 = 0LL;
          v13 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 40LL);
          if ( v13 == CDefView::GetFolder )
          {
            Folder = CDefView::GetFolder((CDefView *)ppvOut, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, &v15);
          }
          else
          {
            Folder = v13((CDefView *)ppvOut, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, &v15);
          }
          if ( Folder >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v15 + 24LL))(v15, a4);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      break;
  }
  return v10;
}
