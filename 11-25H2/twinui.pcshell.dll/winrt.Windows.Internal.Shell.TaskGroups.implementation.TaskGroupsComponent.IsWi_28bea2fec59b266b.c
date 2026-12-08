/*
 * XREFs of ?IsWindowValidForGroupInclusion@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA_NUWindowId@WindowManagement@ApplicationModel@567@AEBUTaskGroup@34567@@Z
 * Callers:
 *     ?IsWindowValidForGroupInclusion@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@PEAXPEA_N@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIApplicationFrameFactory@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?begin@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?end@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsWindowInTaskGroup@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@AEAA_NUWindowId@WindowManagement@ApplicationModel@567@AEBUTaskGroup@34567@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetRectForWindow@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@3@AEAURect@Foundation@83@@Z
 *     ?Windows@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
char __fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowValidForGroupInclusion(
        _QWORD *a1,
        unsigned int a2,
        __int64 **a3)
{
  HWND v4; // rsi
  _QWORD *v5; // r14
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, ApplicationViewHelpers **); // rbx
  struct IApplicationView *v8; // rdx
  HWND WindowForView; // rax
  __int64 v11; // rcx
  ApplicationViewHelpers *v12; // rbx
  __int64 (__fastcall *v13)(ApplicationViewHelpers *, __int64 *); // rdi
  signed int v14; // eax
  signed int v15; // eax
  signed int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rcx
  signed int v19; // eax
  __int64 *v20; // rcx
  __int64 v21; // rax
  signed int v22; // eax
  signed int v23; // eax
  char v24; // r13
  void *v25; // rcx
  unsigned int *v26; // r15
  unsigned int *v27; // rax
  unsigned int v28; // r12d
  __int64 v29; // r14
  int (__fastcall *v30)(__int64, _QWORD, struct IObjectArray **); // rbx
  struct IObjectArray *v31; // rbx
  HRESULT (__stdcall *QueryInterface)(IObjectArray *, const IID *const, void **); // r14
  signed int v33; // eax
  signed int v34; // eax
  signed int v35; // eax
  signed int v36; // eax
  char v37; // [rsp+20h] [rbp-108h]
  unsigned int v38; // [rsp+24h] [rbp-104h] BYREF
  struct IObjectArray *v39; // [rsp+28h] [rbp-100h] BYREF
  ApplicationViewHelpers *v40; // [rsp+30h] [rbp-F8h] BYREF
  int v41; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v42; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v46[2]; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v47; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+80h] [rbp-A8h] BYREF
  int v49; // [rsp+90h] [rbp-98h] BYREF
  int v50; // [rsp+94h] [rbp-94h] BYREF
  unsigned int v51; // [rsp+98h] [rbp-90h] BYREF
  __int128 v52; // [rsp+A0h] [rbp-88h]
  unsigned int *v53; // [rsp+B0h] [rbp-78h]
  _QWORD *v54; // [rsp+B8h] [rbp-70h]
  signed int v55; // [rsp+C0h] [rbp-68h] BYREF
  signed int v56; // [rsp+C4h] [rbp-64h] BYREF
  signed int v57; // [rsp+C8h] [rbp-60h] BYREF
  signed int v58; // [rsp+CCh] [rbp-5Ch] BYREF
  __int64 **v59; // [rsp+D0h] [rbp-58h]
  struct tagRECT v60; // [rsp+D8h] [rbp-50h] BYREF
  __int128 v61; // [rsp+E8h] [rbp-40h] BYREF

  v59 = a3;
  v4 = (HWND)a2;
  v5 = a1;
  v54 = a1;
  v40 = 0LL;
  v6 = a1[17];
  v7 = *(int (__fastcall **)(__int64, _QWORD, ApplicationViewHelpers **))(*(_QWORD *)v6 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v40);
  if ( v7(v6, (unsigned int)v4, &v40) < 0
    || (WindowForView = ApplicationViewHelpers::GetWindowForView(
                          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v40,
                          v8),
        !IsWindowArranged(WindowForView))
    && (!IsIconic(v4)
     || !winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowInTaskGroup(
           v11,
           (int)v4,
           a3)) )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
    return 0;
  }
  v43 = 0LL;
  v47 = 0;
  v48 = 0LL;
  v12 = v40;
  v13 = *(__int64 (__fastcall **)(ApplicationViewHelpers *, __int64 *))(*(_QWORD *)v40 + 80LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v43);
  v14 = v13(v12, &v43);
  winrt::check_hresult((signed int *)&v38, v14, &v47);
  v50 = 0;
  v47 = 0;
  v48 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 24LL))(v43, &v50);
  winrt::check_hresult((signed int *)&v38, v15, &v47);
  v61 = 0LL;
  v47 = 0;
  v48 = 0LL;
  v16 = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, __int128 *))(*(_QWORD *)v40 + 128LL))(v40, &v61);
  winrt::check_hresult((signed int *)&v38, v16, &v47);
  v49 = 0;
  v37 = 0;
  v17 = 0LL;
  v44 = 0LL;
  v18 = v5[21];
  if ( v18 && v5[20] )
  {
    v47 = 0;
    v48 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, ApplicationViewHelpers *, int *))(*(_QWORD *)v18 + 48LL))(v18, v40, &v49);
    winrt::check_hresult((signed int *)&v38, v19, &v47);
    if ( v49 )
    {
      v37 = 0;
    }
    else
    {
      v37 = 1;
      v39 = 0LL;
      v47 = 0;
      v48 = 0LL;
      v20 = (__int64 *)v5[20];
      v21 = *v20;
      v39 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray **))(v21 + 56))(v20, &v39);
      winrt::check_hresult((signed int *)&v38, v22, &v47);
      details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>(
        &v60,
        v39);
      details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::begin(
        (__int64)&v60,
        (__int64)&pv);
      details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::end(&v60, (__int64)&v47);
      while ( (_DWORD)pv != v47 || v46[1] != *((_QWORD *)&v48 + 1) )
      {
        details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
          (__int64)&pv,
          (__int64 *)&v42);
        v41 = 0;
        v51 = 0;
        v52 = 0LL;
        v23 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, int *))(*(_QWORD *)v42 + 24LL))(
                v42,
                v40,
                &v41);
        winrt::check_hresult((signed int *)&v38, v23, &v51);
        if ( v41 )
        {
          wil::com_ptr_t<IApplicationFrameFactory,wil::err_exception_policy>::operator=(&v44, (__int64 *)&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
          v17 = v44;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        LODWORD(pv) = (_DWORD)pv + 1;
        details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::GetCurrentObject((unsigned int *)&pv);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60.left);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
      if ( !v17 )
      {
LABEL_39:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v43);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
        return 0;
      }
    }
  }
  v24 = 0;
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Windows(
    a3,
    (__int64)&pv);
  v25 = pv;
  v26 = (unsigned int *)pv;
  v27 = (unsigned int *)((char *)pv + 4 * LODWORD(v46[0]));
  v53 = v27;
  while ( v26 != v27 )
  {
    v28 = *v26;
    v38 = v28;
    if ( v28 != (_DWORD)v4 )
    {
      v39 = 0LL;
      v29 = v5[17];
      v30 = *(int (__fastcall **)(__int64, _QWORD, struct IObjectArray **))(*(_QWORD *)v29 + 48LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v39);
      if ( v30(v29, v28, &v39) >= 0 )
      {
        if ( !v24 )
        {
          *(_QWORD *)&v42 = 0LL;
          v51 = 0;
          v52 = 0LL;
          v31 = v39;
          QueryInterface = v39->lpVtbl[2].QueryInterface;
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v42);
          v33 = ((__int64 (__fastcall *)(struct IObjectArray *, __int128 *))QueryInterface)(v31, &v42);
          winrt::check_hresult(&v55, v33, &v51);
          v41 = 0;
          v51 = 0;
          v52 = 0LL;
          v34 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v42 + 24LL))(v42, &v41);
          winrt::check_hresult(&v56, v34, &v51);
          if ( v50 != v41 )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v42);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
            if ( !pv )
            {
              goto LABEL_39;
            }
LABEL_38:
            CoTaskMemFree_0(pv);
            pv = 0LL;
            LODWORD(v46[0]) = 0;
            goto LABEL_39;
          }
          v24 = 1;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v42);
        }
        v60 = 0LL;
        if ( IsIconic(v4) )
        {
          v42 = 0LL;
          if ( winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::TryGetRectForWindow(
                 v59,
                 &v38,
                 (__int64)&v42) )
          {
            v60.left = (int)*(float *)&v42;
            v60.top = (int)*((float *)&v42 + 1);
            v60.right = (int)(float)(*((float *)&v42 + 2) + *(float *)&v42);
            v60.bottom = (int)(float)(*((float *)&v42 + 3) + *((float *)&v42 + 1));
          }
        }
        else
        {
          v51 = 0;
          v52 = 0LL;
          v35 = ((__int64 (__fastcall *)(struct IObjectArray *, struct tagRECT *))v39->lpVtbl[3].AddRef)(v39, &v60);
          winrt::check_hresult(&v57, v35, &v51);
        }
        if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v60)
          && Geometry::CRect::Intersects((Geometry::CRect *)&v61, &v60) )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
          if ( !pv )
          {
            goto LABEL_39;
          }
          goto LABEL_38;
        }
        if ( v37 )
        {
          v38 = 0;
          v51 = 0;
          v52 = 0LL;
          v36 = (*(__int64 (__fastcall **)(__int64, struct IObjectArray *, unsigned int *))(*(_QWORD *)v17 + 24LL))(
                  v17,
                  v39,
                  &v38);
          winrt::check_hresult(&v58, v36, &v51);
          if ( !v38 )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
            if ( !pv )
            {
              goto LABEL_39;
            }
            goto LABEL_38;
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
      v5 = v54;
      v27 = v53;
      v25 = pv;
    }
    ++v26;
  }
  if ( v25 )
  {
    CoTaskMemFree_0(v25);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v43);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
  return 1;
}
