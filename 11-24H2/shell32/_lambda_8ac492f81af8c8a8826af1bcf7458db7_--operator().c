/*
 * XREFs of _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x180368174
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ac492f81af8c8a8826af1bcf7458db7___::Run @ 0x1803719B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ac492f81af8c8a8826af1bcf7458db7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18005C738 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180188BE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x18018A154 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801B8FA4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801C99A4 (--$GetInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagproper.c)
 *     SHGetTargetFolderItem @ 0x1801D16A0 (SHGetTargetFolderItem.c)
 *     ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ @ 0x18022DE58 (-IsPending@NavigateAsyncStateMachine@@QEBA_NXZ.c)
 *     ?UpdateShellItemAppContextFromPropertyStore@CProperTreeHost@@CAJPEAUIShellItem@@AEAVPropertyStoreHelper@wil@@@Z @ 0x180231CB0 (-UpdateShellItemAppContextFromPropertyStore@CProperTreeHost@@CAJPEAUIShellItem@@AEAVPropertyStor.c)
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z @ 0x1802327F4 (-TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180369108 (-ContinueOnCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()(PSRWLOCK *a1)
{
  PSRWLOCK v1; // rbx
  HRESULT v2; // eax
  bool v3; // di
  char v4; // r14
  int updated; // eax
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int128 v9; // [rsp+20h] [rbp-59h] BYREF
  int v10; // [rsp+30h] [rbp-49h]
  void *ppv; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  int v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v15[80]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = *a1;
  if ( NavigateAsyncStateMachine::IsPending(*a1) )
  {
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)&v1[4],
      (wil::ActivityThreadWatcher *)v15);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = SHCreateItemFromIDList((LPCITEMIDLIST)v1[46].Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v14 = 0LL;
      v4 = 1;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  &v14,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                  8u) >= 0 )
      {
        updated = CProperTreeHost::UpdateShellItemAppContextFromPropertyStore(
                    (struct IShellItem *)ppv,
                    (struct wil::PropertyStoreHelper *)&v14);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x780,
            (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)updated);
        LODWORD(punk) = 0;
        v9 = PKEY_Volume_BitLockerProtection;
        v10 = 1717;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(&v14, &v9, (LONG *)&punk) >= 0 )
          v3 = (_DWORD)punk == 6;
      }
      BYTE5(v1[48].Ptr) = v3;
      BYTE6(v1[48].Ptr) = IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)ppv);
      v13 = 0;
      v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v13);
      if ( v6 < 0 || (v13 & 0x20010000) == 0 || v3 || BYTE6(v1[48].Ptr) )
      {
        v4 = 0;
        if ( BYTE6(v1[48].Ptr) )
          HIBYTE(v1[48].Ptr) = IsFolderNotStreamItem((struct IShellItem *)ppv);
      }
      else
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v6 = SHGetTargetFolderItem((IUnknown *)ppv, v7, v8, (void **)&punk);
        if ( v6 >= 0 )
          v6 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v1[49]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      BYTE4(v1[48].Ptr) = v4;
      LODWORD(v1[2].Ptr) = v6;
      LODWORD(v1[50].Ptr) = ShouldNavPaneContextMenuShowAllFoldersOption() != 0;
      HIDWORD(v1[50].Ptr) = ShouldNavPaneContextMenuShowLibrariesOption() != 0;
      LODWORD(v1[51].Ptr) = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption() != 0;
      BYTE4(v1[51].Ptr) = (unsigned int)IsDelegateRegId(v1[46].Ptr) != 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      LODWORD(v1[2].Ptr) = v2;
    }
    NavigateAsyncStateMachine::TryPost(v1, (HWND)v1[47].Ptr, 0x8001u);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
  }
}
