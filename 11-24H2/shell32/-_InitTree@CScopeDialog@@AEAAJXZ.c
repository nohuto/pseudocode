/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18042B1E4
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18042BCA0 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_2eb7af5378560deced82a4570be2cf35_::operator() @ 0x180427948 (_lambda_2eb7af5378560deced82a4570be2cf35_--operator().c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180427C7C (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180427D18 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180429CA4 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  bool v5; // dl
  int v6; // eax
  HWND *v7; // r14
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  void *v13; // [rsp+48h] [rbp-11h] BYREF
  int v14[2]; // [rsp+50h] [rbp-9h] BYREF
  int v15; // [rsp+5Ch] [rbp+3h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v16; // [rsp+60h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        Rect = 0LL;
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        ppidl = (LPITEMIDLIST)this;
        *(_QWORD *)&v16 = retaddr;
        *(_QWORD *)&v16.uWin95Unused = "shell\\shell32\\scopedialog.cpp";
        *(_QWORD *)&v16.iSortDirection = "ScopeDialog_NSCInit";
        LOWORD(v16.uNotUsed) = 1820;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v5);
        v6 = lambda_2eb7af5378560deced82a4570be2cf35_::operator()((__int64)&ppidl);
        if ( v6 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (__int64)v14,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (const struct wil::FailureInfo *)&v16);
        if ( *(_QWORD *)v14 )
          *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v7 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v7, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v7);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
              goto LABEL_22;
            memset(&v16, 0, sizeof(v16));
            SHGetSetSettings(&v16, 1u, 0);
            v8 = ((*(_BYTE *)&v16 & 1) << 7) | 0x20;
            ppidl = 0LL;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              v13 = 0LL;
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
              if ( Instance >= 0 )
              {
                *(_QWORD *)v14 = 0LL;
                CreateScopeTreeRootFilter(v8, *((_DWORD *)this + 22), (void **)v14);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, _QWORD))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v13,
                             v8,
                             2LL,
                             *(_QWORD *)v14);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v13,
                               0LL);
                SafeRelease<IViewSettings>((__int64 *)v14);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
              }
              ILFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) == 0 )
                  goto LABEL_22;
                Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                if ( Instance >= 0 )
                {
                  ppidl = 0LL;
                  CreateSubQueryRootFilter(v9, *((IUnknown **)this + 23), (struct IShellItemFilter **)&ppidl);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, LPITEMIDLIST))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               ppidl);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IViewSettings>((__int64 *)&ppidl);
                  if ( Instance >= 0 )
                  {
LABEL_22:
                    v10 = *((_QWORD *)this + 17);
                    if ( v10 )
                      return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             this);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
