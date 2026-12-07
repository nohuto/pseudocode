/*
 * XREFs of ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 * Callers:
 *     ?GetSnappableWindowSuggestions@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@7@UWindowId@UI@67@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAU?$com_ptr@UIApplicationView@@@winrt@@@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UIApplicationView@@@winrt@@QEAU23@AEAU23@@Z
 *     ??$capture@UIApplicationViewCollection@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU3@@winrt@@YA?AU?$com_ptr@UIApplicationViewCollection@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 *     ??$capture@UIServiceProvider@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIServiceProvider@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSnappableWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NPEAUIVirtualDesktopManagerInternal@@@Z
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList(
        __int64 a1,
        __int64 a2)
{
  struct IImmersiveMonitor *v3; // rbx
  IUnknown *v4; // rcx
  IUnknownVtbl *lpVtbl; // rax
  int v6; // eax
  CWin32ApplicationView *v7; // rdi
  __int64 (__fastcall *v8)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  struct IApplicationView *v10; // rdx
  CWin32ApplicationView *v11; // rbx
  CWin32ApplicationView **v12; // rdx
  __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-69h]
  char v16; // [rsp+30h] [rbp-59h]
  struct IImmersiveMonitor *v17; // [rsp+38h] [rbp-51h] BYREF
  int v18; // [rsp+40h] [rbp-49h]
  __int64 v19; // [rsp+48h] [rbp-41h] BYREF
  bool v20[8]; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-31h] BYREF
  CWin32ApplicationView *v22; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v23; // [rsp+68h] [rbp-21h]
  struct IImmersiveMonitor *v24; // [rsp+70h] [rbp-19h] BYREF
  __int64 v25; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v26; // [rsp+80h] [rbp-9h]
  unsigned int v27; // [rsp+88h] [rbp-1h] BYREF
  __int64 v28; // [rsp+90h] [rbp+7h] BYREF
  __int64 *v29; // [rsp+98h] [rbp+Fh]
  __int64 v30; // [rsp+A0h] [rbp+17h]
  IUnknown *v31; // [rsp+A8h] [rbp+1Fh] BYREF
  int v32[2]; // [rsp+B0h] [rbp+27h] BYREF
  IID v33; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = a1;
  v33 = CLSID_ImmersiveShell;
  v31 = 0LL;
  v32[0] = 4;
  ___capture_UIServiceProvider__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIServiceProvider___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    (LPVOID *)&v24,
    a2,
    &v33,
    &v31,
    (DWORD *)v32);
  v18 = 2;
  v3 = v24;
  if ( !v24 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      401LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)0x80004005LL,
      v15);
  }
  *(_QWORD *)v20 = 0LL;
  (*(void (__fastcall **)(struct IImmersiveMonitor *, SID *, GUID *, bool *))(*(_QWORD *)v24 + 24LL))(
    v24,
    &SID_VirtualDesktopManager,
    &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
    v20);
  v17 = v3;
  winrt::capture<IApplicationViewCollection,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
    &v31,
    (__int64 (__fastcall *)(__int64, GUID *, void *, __int64 *))IUnknown_QueryService,
    (__int64 *)&v17);
  v4 = v31;
  if ( !v31 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      411LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)0x80004002LL,
      v15);
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v18 = 3;
  v19 = 0LL;
  lpVtbl = v4->lpVtbl;
  v19 = 0LL;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))lpVtbl[1].AddRef)(v4, &v19);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      416LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)(unsigned int)v6,
      v15);
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v25,
    v19);
  v21 = 0;
  v22 = 0LL;
  v23 = &v25;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v21);
  v27 = v26;
  v28 = 0LL;
  v29 = &v25;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v27);
  while ( v21 != v27 || v23 != v29 )
  {
    v7 = v22;
    *(_QWORD *)&v33.Data1 = v22;
    if ( v22 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v22 + 8LL))(v22);
    }
    v17 = 0LL;
    v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 80LL);
    v17 = 0LL;
    if ( v8 == CWin32ApplicationView::GetMonitor )
    {
      Monitor = CWin32ApplicationView::GetMonitor(v7, &v17);
    }
    else
    {
      Monitor = v8(v7, &v17);
    }
    if ( Monitor >= 0
      && SnapLayoutHelpers::IsSnappableWindow(
           (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v7,
           v10,
           0LL,
           *(CVirtualDesktopManager **)v20) )
    {
      v11 = 0LL;
      *(_QWORD *)v32 = 0LL;
      if ( v7 )
      {
        winrt::com_ptr<IApplicationView>::release_ref((CWin32ApplicationView **)v32);
        v11 = v7;
        *(_QWORD *)v32 = v7;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v32);
      }
      v12 = *(CWin32ApplicationView ***)(a1 + 8);
      if ( v12 == *(CWin32ApplicationView ***)(a1 + 16) )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Emplace_reallocate<winrt::com_ptr<IApplicationView> &>(
          (CWin32ApplicationView ***)a1,
          v12,
          (CWin32ApplicationView **)v32);
      }
      else
      {
        *v12 = v11;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v12);
        *(_QWORD *)(a1 + 8) += 8LL;
      }
      winrt::com_ptr<IApplicationView>::release_ref((CWin32ApplicationView **)v32);
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ++v21;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v21);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  LOBYTE(v13) = v16;
  std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    *(CWin32ApplicationView ***)a1,
    *(__int64 **)(a1 + 8),
    (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3,
    v13);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v31);
  if ( *(_QWORD *)v20 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v20);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v24);
  return a1;
}
