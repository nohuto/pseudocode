/*
 * XREFs of ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180413954
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180411AF4 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_2 @ 0x1804121B0 (MessageBoxHelper--TaskDialogIndirectScaled_2.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1804126CC (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x180412930 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x1805427FC (DataObj_GetFolderIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_RemoveProperties(HWND *this)
{
  HRESULT FolderIDList; // ebx
  UINT v3; // eax
  void *v4; // r14
  HWND v5; // rcx
  unsigned int v6; // edx
  UINT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  IShellItemArray *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST *v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  UINT v18; // [rsp+110h] [rbp+10h] BYREF

  ppv = 0LL;
  FolderIDList = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray(this, (struct IPropertyChangeArray **)&ppv) < 0 )
    return (unsigned int)FolderIDList;
  EnableWindow(this[10], 0);
  v3 = IsDlgButtonChecked(this[10], 274);
  v4 = ppv;
  if ( v3 == 1 )
  {
    v5 = this[6];
    pidl = 0LL;
    FolderIDList = DataObj_GetFolderIDList(v5, &pidl);
    if ( FolderIDList < 0 )
    {
LABEL_22:
      memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
      pTaskConfig.hwndParent = this[10];
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.cbSize = 160;
      pTaskConfig.dwCommonButtons = 32;
      pTaskConfig.pszWindowTitle = (PCWSTR)16534;
      pTaskConfig.pszMainInstruction = (PCWSTR)16535;
      v7 = IsDlgButtonChecked(pTaskConfig.hwndParent, 274);
      pTaskConfig.hMainIcon = (HICON)0xFFFF;
      pTaskConfig.pszContent = (PCWSTR)(16537LL - (v7 != 1));
      MessageBoxHelper::TaskDialogIndirectScaled_2(&pTaskConfig, v8, v9);
      goto LABEL_23;
    }
    ppv = 0LL;
    FolderIDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( FolderIDList >= 0 )
    {
      v14 = 0LL;
      FolderIDList = CFileOperationRecorder_CreateInstance(pidl, 1LL, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v14);
      if ( FolderIDList >= 0 )
      {
        FolderIDList = SHFileOperationEx(2LL, this[6], 0LL, ppv, 88, this[4], v14);
        if ( FolderIDList >= 0 )
        {
          v16 = 0LL;
          FolderIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                           v14,
                           &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                           &v16);
          if ( FolderIDList >= 0 )
          {
            v18 = 0;
            v15 = 0LL;
            FolderIDList = (*(__int64 (__fastcall **)(__int64, UINT *, LPCITEMIDLIST **))(*(_QWORD *)v16 + 24LL))(
                             v16,
                             &v18,
                             &v15);
            if ( FolderIDList >= 0 )
            {
              v6 = v18;
              if ( v18 )
              {
                v13 = 0LL;
                FolderIDList = STORAGE_SHCreateShellItemArray(pidl, 0LL, v18, v15, &v13);
                if ( FolderIDList >= 0 )
                {
                  FolderIDList = SHFileOperationEx(6LL, v13, v4, 0LL, 0, this[4], 0LL);
                  if ( FolderIDList < 0 )
                    SHFileOperationEx(3LL, v13, 0LL, 0LL, 20, this[4], 0LL);
                  ((void (__fastcall *)(IShellItemArray *))v13->lpVtbl->Release)(v13);
                }
                v6 = v18;
              }
              FreeIDListArrayChild((LPVOID *)v15, v6);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  else
  {
    FolderIDList = SHFileOperationEx(6LL, this[6], ppv, 0LL, 64, this[4], 0LL);
  }
  if ( FolderIDList < 0 )
    goto LABEL_22;
LABEL_23:
  EnableWindow(this[10], 1);
  if ( FolderIDList >= 0 )
    CSummaryPage::_ClearDirtyFlags(this);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)FolderIDList;
}
