/*
 * XREFs of ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_GetFolderIDList
 *     FreeIDListArrayChild
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_2
 */

__int64 __fastcall CSummaryPage::_RemoveProperties(CSummaryPage *this)
{
  int FolderIDList; // ebx
  UINT v3; // eax
  void *v4; // r14
  struct IDataObject *v5; // rcx
  unsigned int v6; // edx
  UINT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 *v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+20h] [rbp-E0h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID *v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v21; // [rsp+110h] [rbp+10h] BYREF

  ppv = 0LL;
  FolderIDList = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&ppv) < 0 )
  {
    return (unsigned int)FolderIDList;
  }
  EnableWindow(*((HWND *)this + 10), 0);
  v3 = IsDlgButtonChecked(*((HWND *)this + 10), 274);
  v4 = ppv;
  if ( v3 == 1 )
  {
    v5 = (struct IDataObject *)*((_QWORD *)this + 6);
    pidl = 0LL;
    FolderIDList = DataObj_GetFolderIDList(v5, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( FolderIDList < 0 )
    {
LABEL_22:
      memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
      pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 10);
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
      v17 = 0LL;
      FolderIDList = CFileOperationRecorder_CreateInstance(
                       (__int64)pidl,
                       1LL,
                       (__int64)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                       (__int64)&v17);
      if ( FolderIDList >= 0 )
      {
        LODWORD(v11) = 88;
        FolderIDList = SHFileOperationEx(2LL, *((_QWORD *)this + 6), 0LL, (__int64)ppv, v11, *((_QWORD *)this + 4), v17);
        if ( FolderIDList >= 0 )
        {
          v19 = 0LL;
          FolderIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                           v17,
                           &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                           &v19);
          if ( FolderIDList >= 0 )
          {
            v21 = 0;
            v18 = 0LL;
            FolderIDList = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID **))(*(_QWORD *)v19 + 24LL))(
                             v19,
                             &v21,
                             &v18);
            if ( FolderIDList >= 0 )
            {
              v6 = v21;
              if ( v21 )
              {
                v12 = &v16;
                v16 = 0LL;
                FolderIDList = STORAGE_SHCreateShellItemArray((__int64)pidl, 0LL, v21);
                if ( FolderIDList >= 0 )
                {
                  LODWORD(v12) = 0;
                  FolderIDList = SHFileOperationEx(6LL, v16, (__int64)v4, 0LL, (__int64)v12, *((_QWORD *)this + 4), 0LL);
                  if ( FolderIDList < 0 )
                  {
                    LODWORD(v13) = 20;
                    SHFileOperationEx(3LL, v16, 0LL, 0LL, v13, *((_QWORD *)this + 4), 0LL);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                }
                v6 = v21;
              }
              FreeIDListArrayChild(v18, v6);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  else
  {
    LODWORD(v11) = 64;
    FolderIDList = SHFileOperationEx(6LL, *((_QWORD *)this + 6), (__int64)ppv, 0LL, v11, *((_QWORD *)this + 4), 0LL);
  }
  if ( FolderIDList < 0 )
  {
    goto LABEL_22;
  }
LABEL_23:
  EnableWindow(*((HWND *)this + 10), 1);
  if ( FolderIDList >= 0 )
  {
    CSummaryPage::_ClearDirtyFlags((HWND *)this);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)FolderIDList;
}
