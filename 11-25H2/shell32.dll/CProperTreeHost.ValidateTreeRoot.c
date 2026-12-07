/*
 * XREFs of ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?logf@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXPEBDZZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_48957c39b1f184a80683b967869eb4fb_::operator()
 *     atexit
 *     GetHomePidl
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall CProperTreeHost::ValidateTreeRoot(CProperTreeHost *this)
{
  volatile signed __int32 **v2; // r14
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned int v10; // ebx
  const ITEMIDLIST *HomePidl; // rax
  HRESULT v12; // ebx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, IUnknown *, _QWORD, IUnknown **); // rsi
  IUnknown *v15; // rbx
  IUnknown *v16; // rcx
  unsigned int v17; // ebx
  const ITEMIDLIST *v18; // rax
  volatile signed __int32 **v19; // rcx
  IUnknown *v20; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  __int64 v22; // rax
  HRESULT v23; // ebx
  ITEMIDLIST *v24; // rcx
  ITEMIDLIST *v25; // rcx
  volatile signed __int32 *v26; // [rsp+30h] [rbp-118h] BYREF
  volatile signed __int32 *v27; // [rsp+38h] [rbp-110h] BYREF
  void **v28; // [rsp+40h] [rbp-108h] BYREF
  LPOLESTR v29; // [rsp+48h] [rbp-100h] BYREF
  char v30; // [rsp+50h] [rbp-F8h]
  CProperTreeHost *v31; // [rsp+58h] [rbp-F0h]
  char v32; // [rsp+60h] [rbp-E8h]
  IUnknown *punk; // [rsp+68h] [rbp-E0h] BYREF
  void *v34; // [rsp+70h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-D0h] BYREF
  IUnknown *v36; // [rsp+80h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-C0h] BYREF
  LPOLESTR lpsz[2]; // [rsp+90h] [rbp-B8h] BYREF
  char v39; // [rsp+A0h] [rbp-A8h]
  int v40; // [rsp+A8h] [rbp-A0h] BYREF
  LPCITEMIDLIST v41; // [rsp+B0h] [rbp-98h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+B8h] [rbp-90h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+C0h] [rbp-88h] BYREF
  char v44; // [rsp+D0h] [rbp-78h]
  _BYTE v45[8]; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v46[48]; // [rsp+E8h] [rbp-60h] BYREF
  LPVOID v47; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v2 = (volatile signed __int32 **)((char *)this + 600);
  v3 = *((_QWORD *)this + 75);
  if ( !v3 || !tip2::details::shared_data<0,0,0>::is_running(v3 + 8) )
  {
    return 0LL;
  }
  v31 = this;
  v32 = 1;
  tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::watch_errors(
    v2,
    (__int64)v45);
  v4 = CProperTreeHost::EnsureNeededFolders(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2309LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4);
    tip2::test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((__int64)v45);
    tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)v2);
    return v5;
  }
  ppv = 0LL;
  v7 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2312LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v7);
    if ( ppv )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((__int64)v45);
    tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)v2);
    return v8;
  }
  punk = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, IUnknown **))(**((_QWORD **)this + 52) + 144LL))(
         *((_QWORD *)this + 52),
         *((_QWORD *)this + 66),
         5LL,
         &punk) < 0 )
  {
    goto LABEL_61;
  }
  v9 = 0;
  pidl1 = 0LL;
  ppidl[0] = (LPITEMIDLIST)&pidl1;
  ppidl[1] = 0LL;
  v44 = 1;
  v10 = (unsigned int)SHGetIDListFromObject(punk, &ppidl[1]) >> 31;
  if ( v44 )
  {
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)ppidl[0],
      ppidl[1]);
  }
  if ( !(_BYTE)v10 )
  {
    HomePidl = (const ITEMIDLIST *)GetHomePidl();
    if ( ILIsEqual(pidl1, HomePidl) )
    {
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                     v2,
                     (volatile signed __int32 **)&v34)
      + 68) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((volatile signed __int32 **)&v34);
    }
    *(_OWORD *)ppidl = 0LL;
    if ( (int)GetItemNamespaceCLSID((struct IShellItem *)punk, (struct _GUID *)ppidl) >= 0 )
    {
      pv = 0LL;
      lpsz[0] = (LPOLESTR)&pv;
      lpsz[1] = 0LL;
      v39 = 1;
      v12 = StringFromCLSID((const IID *const)ppidl, &lpsz[1]);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)lpsz);
      if ( v12 >= 0 )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::logf(
          v2,
          "%ws, i: 0",
          pv);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    }
  }
  v36 = 0LL;
  while ( 1 )
  {
    v13 = *((_QWORD *)this + 52);
    v14 = *(int (__fastcall **)(__int64, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v13 + 144LL);
    if ( v36 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v36);
    }
    if ( v14(v13, punk, 0LL, &v36) < 0 )
    {
      break;
    }
    v15 = v36;
    v16 = punk;
    if ( punk != v36 )
    {
      if ( punk )
      {
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&punk);
      }
      v16 = v15;
      punk = v15;
      if ( v15 )
      {
        ((void (__fastcall *)(IUnknown *))v15->lpVtbl->AddRef)(v15);
        v16 = punk;
      }
    }
    ++v9;
    v41 = 0LL;
    lpsz[0] = (LPOLESTR)&v41;
    lpsz[1] = 0LL;
    v39 = 1;
    v17 = (unsigned int)SHGetIDListFromObject(v16, (LPITEMIDLIST *)&lpsz[1]) >> 31;
    if ( v39 )
    {
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)lpsz[0],
        lpsz[1]);
    }
    if ( !(_BYTE)v17 )
    {
      pv = 0LL;
      v18 = (const ITEMIDLIST *)GetHomePidl();
      if ( ILIsEqual(v41, v18) )
      {
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                       v2,
                       &v26)
        + 68) = v9;
        v19 = &v26;
        goto LABEL_38;
      }
      if ( dword_180765EB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 16LL) )
      {
        Init_thread_header(&dword_180765EB0);
        if ( dword_180765EB0 == -1 )
        {
          lambda_48957c39b1f184a80683b967869eb4fb_::operator()();
          atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___2);
          Init_thread_footer(&dword_180765EB0);
        }
      }
      if ( ILIsEqual(v41, pidl2) )
      {
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                       v2,
                       &v27)
        + 71) = v9;
        v19 = &v27;
LABEL_38:
        tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>(v19);
      }
      else
      {
        v20 = punk;
        Release = punk->lpVtbl[1].Release;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))Release)(v20, 2147844096LL, &pv) >= 0 )
        {
          lpsz[0] = 0LL;
          v40 = 0;
          v22 = *(_QWORD *)ppv;
          lpsz[0] = 0LL;
          if ( (*(int (__fastcall **)(LPVOID, LPVOID, LPOLESTR *, _QWORD, int *))(v22 + 32))(ppv, pv, lpsz, 0LL, &v40) >= 0
            && (v40 & 2) != 0 )
          {
            v34 = 0LL;
            (**(void (__fastcall ***)(LPOLESTR, GUID *, void **))lpsz[0])(
              lpsz[0],
              &GUID_4905f136_1f36_4b43_bbcb_fb93964639cd,
              &v34);
            if ( v34 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v34 + 72LL))(v34) )
            {
              *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                             v2,
                             (volatile signed __int32 **)ppidl)
              + 69) = v9;
              tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((volatile signed __int32 **)ppidl);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
          }
          if ( lpsz[0] )
          {
            (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz[0] + 16LL))(lpsz[0]);
          }
        }
      }
      if ( v9 < 4 )
      {
        *(_OWORD *)lpsz = 0LL;
        if ( (int)GetItemNamespaceCLSID((struct IShellItem *)punk, (struct _GUID *)lpsz) >= 0 )
        {
          v34 = 0LL;
          v28 = &v34;
          v29 = 0LL;
          v30 = 1;
          v23 = StringFromCLSID((const IID *const)lpsz, &v29);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v28);
          if ( v23 >= 0 )
          {
            tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::logf(
              v2,
              "%ws, i: %d",
              v34,
              v9);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
        }
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
    v24 = (ITEMIDLIST *)v41;
    v41 = 0LL;
    if ( v24 )
    {
      CoTaskMemFree(v24);
    }
  }
  if ( v36 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v36);
  }
  v25 = (ITEMIDLIST *)pidl1;
  pidl1 = 0LL;
  if ( v25 )
  {
    CoTaskMemFree(v25);
  }
LABEL_61:
  if ( punk )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&punk);
  }
  if ( ppv )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
  }
  if ( v47 )
  {
    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)v47);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v46);
  tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)this + 75);
  return 0LL;
}
