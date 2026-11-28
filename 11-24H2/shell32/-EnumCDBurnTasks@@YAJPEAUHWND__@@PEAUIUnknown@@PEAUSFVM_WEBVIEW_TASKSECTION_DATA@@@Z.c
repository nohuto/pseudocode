/*
 * XREFs of ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804B8864
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1801969D4 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     Create_IEnumUICommand @ 0x180162D90 (Create_IEnumUICommand.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804B8A70 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnumCDBurnTasks(HWND a1, struct IUnknown *a2, struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  signed int IEnumUICommand; // ebx
  int DriveNumberW; // r14d
  LPVOID v8; // rdi
  const ITEMIDLIST *v9; // rcx
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-38h] BYREF
  PWSTR ppszName; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-18h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_DWORD *)a3 + 4) = 1;
  ppvOut = 0LL;
  IEnumUICommand = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( IEnumUICommand >= 0 )
  {
    ppidl = 0LL;
    IEnumUICommand = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( IEnumUICommand >= 0 )
    {
      ppszName = 0LL;
      IEnumUICommand = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( IEnumUICommand >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(ppszName);
        PathBuildRootW(&pszRoot, DriveNumberW);
        pidl = 0LL;
        if ( SHILCreateFromPath(&pszRoot, &pidl, 0LL) >= 0 )
        {
          v8 = operator new(0x28uLL);
          if ( v8 )
          {
            v9 = pidl;
            *(_QWORD *)v8 = &CCDBurnTaskInfo::`vftable';
            *((_QWORD *)v8 + 1) = a1;
            *((_QWORD *)v8 + 3) = a2;
            *((_DWORD *)v8 + 8) = DriveNumberW;
            *((_DWORD *)v8 + 9) = 1;
            SHILClone(v9, (struct _ITEMIDLIST_RELATIVE **)v8 + 2);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 3) + 8LL))(*((_QWORD *)v8 + 3));
          }
          else
          {
            v8 = 0LL;
          }
          IEnumUICommand = v8 == 0LL ? 0x8007000E : 0;
          if ( v8 )
          {
            IEnumUICommand = Create_IEnumUICommand(
                               (struct IUnknown *)v8,
                               (const struct tagWVTASKITEM *)&off_180631AA0,
                               2u,
                               (void **)a3);
            CCDBurnTaskInfo::Release((CCDBurnTaskInfo *)v8);
          }
          ILFree(pidl);
        }
        CoTaskMemFree(ppszName);
      }
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)IEnumUICommand;
}
