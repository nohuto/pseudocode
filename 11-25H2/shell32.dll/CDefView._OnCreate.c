/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ
 *     ?_UpdateColors@CDefView@@AEAAXXZ
 *     ?_UseItemsView@CDefView@@AEAAHXZ
 *     ?CanDisplayXamlView@CDefView@@UEAAHXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?SetTileWidth@CDefView@@UEAAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator()
 *     CListViewHost_CreateInstance
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_OnCreate(CDefView *this, HINSTANCE a2)
{
  __int64 **v3; // rbx
  int v4; // eax
  HRESULT v5; // ebx
  IUnknown **v6; // rsi
  HRESULT v7; // eax
  HRESULT Instance; // eax
  unsigned int v9; // edx
  unsigned int v11[2]; // [rsp+30h] [rbp-50h] BYREF
  const char *v12; // [rsp+38h] [rbp-48h]
  const char *v13; // [rsp+40h] [rbp-40h]
  __int16 v14; // [rsp+48h] [rbp-38h]
  _BYTE v15[16]; // [rsp+50h] [rbp-30h] BYREF
  HINSTANCE v16; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v18; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = a2;
  *((_QWORD *)this + 90) = a2;
  *((_QWORD *)this + 94) = 0LL;
  *((_DWORD *)this + 186) = 0;
  *((_QWORD *)this + 92) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v3 = (__int64 **)_lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                     (_lambda_21f43f16d02b49269b53009b18da9143_ *)v15,
                     (void **)this,
                     &v16);
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
  v13 = "FileExplorer_DefViewWindowInit";
  v14 = 1830;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x7Du);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ppvOut);
  v4 = lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator()(v3);
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)&ppvOut,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v11);
  }
  if ( ppvOut )
  {
    *((_DWORD *)ppvOut + 4) = v18;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 173) + 112LL))(
         *((_QWORD *)this + 173),
         *((_QWORD *)this + 90));
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 173) + 304LL))(
           *((_QWORD *)this + 173),
           ((unsigned __int64)this + 368) & -(__int64)(this != 0LL),
           (char *)this + 1392);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this) && v5 >= 0 && !CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 18),
             &IID_IListControlProvider,
             &GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) >= 0 )
      {
        v6 = (IUnknown **)((char *)this + 1296);
        v7 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 1296);
LABEL_23:
        v5 = v7;
        goto LABEL_24;
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
      {
        goto LABEL_21;
      }
      if ( !*((_QWORD *)this + 81) && CDefView::CanDisplayXamlView((CDefView *)((char *)this + 424)) )
      {
        v6 = (IUnknown **)((char *)this + 1296);
        Instance = CoCreateInstance(
                     &GUID_2aa9162e_c906_4dd9_ad0b_3d24a8eef5a0,
                     0LL,
                     1u,
                     &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                     (LPVOID *)this + 162);
        v5 = Instance;
        if ( Instance >= 0 )
        {
          *((_DWORD *)this + 222) |= 0x20000000u;
          *((_BYTE *)this + 1960) = 1;
LABEL_24:
          v9 = *((_DWORD *)this + 326);
          if ( v9 )
          {
            CDefView::SetTileWidth((CDefView *)((char *)this + 256), v9);
          }
          if ( v5 >= 0 )
          {
            IUnknown_SetSite(*v6, (IUnknown *)this);
            v5 = ((__int64 (__fastcall *)(IUnknown *, HINSTANCE, unsigned __int64, _QWORD))(*v6)->lpVtbl[1].QueryInterface)(
                   *v6,
                   v16,
                   ((unsigned __int64)this + 344) & -(__int64)(this != 0LL),
                   *((_QWORD *)this + 173));
            if ( v5 >= 0 )
            {
              IUnknown_GetWindow(*v6, (HWND *)this + 91);
              CDefView::_UpdateColors(this);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
          return (__int64)v5 >> 31;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1877LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)Instance);
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0
        || !(unsigned int)CDefView::_UseItemsView((struct IViewSettings **)this) )
      {
LABEL_21:
        v6 = (IUnknown **)((char *)this + 1296);
      }
      else
      {
        v6 = (IUnknown **)((char *)this + 1296);
        v5 = CoCreateInstance(
               &CLSID_ItemsView,
               0LL,
               1u,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (LPVOID *)this + 162);
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + 222) |= 0x20000000u;
          goto LABEL_24;
        }
      }
      v7 = CListViewHost_CreateInstance(
             *((struct IShellFolder2 **)this + 78),
             *((const ITEMIDLIST **)this + 101),
             &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
             (void **)v6);
      goto LABEL_23;
    }
  }
  return (__int64)v5 >> 31;
}
