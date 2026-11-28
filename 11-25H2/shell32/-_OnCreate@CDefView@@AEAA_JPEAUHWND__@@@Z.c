/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180180334
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x180011AD0 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180011CC4 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180099B88 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009A3E8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     CListViewHost_CreateInstance @ 0x180166E98 (CListViewHost_CreateInstance.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18017E90C (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1801A92A8 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?CanDisplayXamlView@CDefView@@UEAAHXZ @ 0x18022D2F0 (-CanDisplayXamlView@CDefView@@UEAAHXZ.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18022EECC (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator() @ 0x1802DB788 (_lambda_1d06b025482dcbe685d2326e5ac3ccbf_--operator().c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x1802EFFC0 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_OnCreate(CDefView *this, HINSTANCE a2)
{
  _lambda_21f43f16d02b49269b53009b18da9143_ *v3; // rbx
  bool v4; // dl
  int v5; // eax
  HRESULT v6; // ebx
  IUnknown **v7; // rsi
  HRESULT v8; // eax
  HRESULT Instance; // eax
  int v10; // edx
  unsigned int v12[2]; // [rsp+30h] [rbp-50h] BYREF
  const char *v13; // [rsp+38h] [rbp-48h]
  const char *v14; // [rsp+40h] [rbp-40h]
  __int16 v15; // [rsp+48h] [rbp-38h]
  _BYTE v16[16]; // [rsp+50h] [rbp-30h] BYREF
  HINSTANCE v17; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = a2;
  *((_QWORD *)this + 90) = a2;
  *((_QWORD *)this + 94) = 0LL;
  *((_DWORD *)this + 186) = 0;
  *((_QWORD *)this + 92) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v3 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
         (_lambda_21f43f16d02b49269b53009b18da9143_ *)v16,
         (void **)this,
         &v17);
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
  v14 = "FileExplorer_DefViewWindowInit";
  v15 = 1830;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x7Du);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ppvOut, v4);
  v5 = lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator()(v3);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)&ppvOut,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (const struct wil::FailureInfo *)v12);
  if ( ppvOut )
    *((_DWORD *)ppvOut + 4) = v19;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 173) + 112LL))(
         *((_QWORD *)this + 173),
         *((_QWORD *)this + 90));
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 173) + 304LL))(
           *((_QWORD *)this + 173),
           ((unsigned __int64)this + 368) & -(__int64)(this != 0LL),
           (char *)this + 1392);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this) && v6 >= 0 && !CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 18),
             &IID_IListControlProvider,
             &GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) >= 0 )
      {
        v7 = (IUnknown **)((char *)this + 1296);
        v8 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 1296);
LABEL_23:
        v6 = v8;
        goto LABEL_24;
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
        goto LABEL_21;
      if ( !*((_QWORD *)this + 81) && (unsigned int)CDefView::CanDisplayXamlView((CDefView *)((char *)this + 424)) )
      {
        v7 = (IUnknown **)((char *)this + 1296);
        Instance = CoCreateInstance(
                     &GUID_2aa9162e_c906_4dd9_ad0b_3d24a8eef5a0,
                     0LL,
                     1u,
                     &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                     (LPVOID *)this + 162);
        v6 = Instance;
        if ( Instance >= 0 )
        {
          *((_DWORD *)this + 222) |= 0x20000000u;
          *((_BYTE *)this + 1960) = 1;
LABEL_24:
          v10 = *((_DWORD *)this + 326);
          if ( v10 )
            CDefView::SetTileWidth((CDefView *)((char *)this + 256), v10);
          if ( v6 >= 0 )
          {
            IUnknown_SetSite(*v7, (IUnknown *)this);
            v6 = ((__int64 (__fastcall *)(IUnknown *, HINSTANCE, unsigned __int64, _QWORD))(*v7)->lpVtbl[1].QueryInterface)(
                   *v7,
                   v17,
                   ((unsigned __int64)this + 344) & -(__int64)(this != 0LL),
                   *((_QWORD *)this + 173));
            if ( v6 >= 0 )
            {
              IUnknown_GetWindow(*v7, (HWND *)this + 91);
              CDefView::_UpdateColors(this);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
          return (__int64)v6 >> 31;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x755,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)Instance);
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0
        || !(unsigned int)CDefView::_UseItemsView((struct IViewSettings **)this) )
      {
LABEL_21:
        v7 = (IUnknown **)((char *)this + 1296);
      }
      else
      {
        v7 = (IUnknown **)((char *)this + 1296);
        v6 = CoCreateInstance(
               &CLSID_ItemsView,
               0LL,
               1u,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (LPVOID *)this + 162);
        if ( v6 >= 0 )
        {
          *((_DWORD *)this + 222) |= 0x20000000u;
          goto LABEL_24;
        }
      }
      v8 = CListViewHost_CreateInstance(
             *((struct IShellFolder2 **)this + 78),
             *((struct _ITEMIDLIST_ABSOLUTE **)this + 101),
             &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
             (void **)v7);
      goto LABEL_23;
    }
  }
  return (__int64)v6 >> 31;
}
