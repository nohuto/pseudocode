/*
 * XREFs of _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator() @ 0x18036FA08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::Run @ 0x180378F70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800C6A20 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsItemUnderVisibleTopLevelNamespace @ 0x1800C6CA4 (IsItemUnderVisibleTopLevelNamespace.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180181210 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ @ 0x18022A898 (-IsPending@NavigateAsyncStateMachine@@QEBA_NXZ.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z @ 0x18022F0F0 (-UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z.c)
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z @ 0x18022F394 (-TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z @ 0x18036FF38 (-AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator()(PSRWLOCK *a1)
{
  PSRWLOCK v1; // rbx
  char result; // al
  unsigned int v3; // edi
  int updated; // eax
  int v5; // eax
  bool v6; // cl
  int v7; // r9d
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v10; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *a1;
  result = NavigateAsyncStateMachine::IsPending(*a1);
  v3 = 0;
  if ( result )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList((LPCITEMIDLIST)v1[3].Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)ppv);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB4F,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)updated);
      v9 = 0;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x20000000LL, &v9);
      BYTE4(v1[5].Ptr) = v5 == 0;
      if ( !v5 )
      {
        LODWORD(v1[5].Ptr) = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
        if ( !NavigateAsyncStateMachine::IsPending(v1) )
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v6 = (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption()
          || (v10 = 0LL, (int)GetItemNamespaceCLSID((struct IShellItem *)ppv, &v10) >= 0) && _(&CLSID_RecycleBin, &v10)
          || IsItemUnderVisibleTopLevelNamespace((struct IShellItem *)ppv);
        BYTE5(v1[5].Ptr) = v6;
        if ( v1[4].Ptr )
        {
          *(_QWORD *)&v10.Data1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          if ( SHCreateItemFromIDList(
                 (LPCITEMIDLIST)v1[4].Ptr,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&v10) >= 0 )
          {
            LOBYTE(v3) = LODWORD(v1[5].Ptr) == 0;
            BYTE6(v1[5].Ptr) = ProperTreeHostInternal::AreNavPaneItemsEquivalent(
                                 (ProperTreeHostInternal *)ppv,
                                 *(struct IShellItem **)&v10.Data1,
                                 (struct IShellItem *)v3,
                                 v7);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
      }
    }
    NavigateAsyncStateMachine::TryPost(v1, (HWND)v1[2].Ptr, 0x8002u);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return result;
}
