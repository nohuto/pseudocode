/*
 * XREFs of _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsItemUnderVisibleTopLevelNamespace
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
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
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-20h] BYREF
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
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2895LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)updated);
      }
      v8 = 0;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x20000000LL, &v8);
      BYTE4(v1[5].Ptr) = v5 == 0;
      if ( !v5 )
      {
        LODWORD(v1[5].Ptr) = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
        if ( !NavigateAsyncStateMachine::IsPending(v1) )
        {
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        v6 = (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption()
          || (v9 = 0LL, (int)GetItemNamespaceCLSID((struct IShellItem *)ppv, &v9) >= 0) && _(&CLSID_RecycleBin, &v9)
          || IsItemUnderVisibleTopLevelNamespace((IUnknown *)ppv);
        BYTE5(v1[5].Ptr) = v6;
        if ( v1[4].Ptr )
        {
          *(_QWORD *)&v9.Data1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
          if ( SHCreateItemFromIDList(
                 (LPCITEMIDLIST)v1[4].Ptr,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&v9) >= 0 )
          {
            LOBYTE(v3) = LODWORD(v1[5].Ptr) == 0;
            BYTE6(v1[5].Ptr) = ProperTreeHostInternal::AreNavPaneItemsEquivalent(
                                 (ProperTreeHostInternal *)ppv,
                                 *(struct IShellItem **)&v9.Data1,
                                 (struct IShellItem *)v3);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        }
      }
    }
    NavigateAsyncStateMachine::TryPost(v1, (HWND)v1[2].Ptr, 0x8002u);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return result;
}
