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
  int v14; // [rsp+20h] [rbp-69h]
  char v15; // [rsp+30h] [rbp-59h]
  struct IImmersiveMonitor *v16; // [rsp+38h] [rbp-51h] BYREF
  int v17; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  bool v19[8]; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-31h] BYREF
  CWin32ApplicationView *v21; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v22; // [rsp+68h] [rbp-21h]
  struct IImmersiveMonitor *v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-9h]
  unsigned int v26; // [rsp+88h] [rbp-1h] BYREF
  __int64 v27; // [rsp+90h] [rbp+7h] BYREF
  __int64 *v28; // [rsp+98h] [rbp+Fh]
  __int64 v29; // [rsp+A0h] [rbp+17h]
  IUnknown *v30; // [rsp+A8h] [rbp+1Fh] BYREF
  int v31[2]; // [rsp+B0h] [rbp+27h] BYREF
  IID v32; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v29 = a1;
  v32 = CLSID_ImmersiveShell;
  v30 = 0LL;
  v31[0] = 4;
  ___capture_UIServiceProvider__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIServiceProvider___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    (LPVOID *)&v23,
    a2,
    &v32,
    &v30,
    (DWORD *)v31);
  v17 = 2;
  v3 = v23;
  if ( !v23 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      401LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)0x80004005LL,
      v14);
  }
  *(_QWORD *)v19 = 0LL;
  (*(void (__fastcall **)(struct IImmersiveMonitor *, SID *, GUID *, bool *))(*(_QWORD *)v23 + 24LL))(
    v23,
    &SID_VirtualDesktopManager,
    &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
    v19);
  v16 = v3;
  winrt::capture<IApplicationViewCollection,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
    &v30,
    (__int64 (__fastcall *)(__int64, GUID *, void *, __int64 *))IUnknown_QueryService,
    (__int64 *)&v16);
  v4 = v30;
  if ( !v30 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      411LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)0x80004002LL,
      v14);
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v17 = 3;
  v18 = 0LL;
  lpVtbl = v4->lpVtbl;
  v18 = 0LL;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))lpVtbl[1].AddRef)(v4, &v18);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      416LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)(unsigned int)v6,
      v14);
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v24,
    v18);
  v20 = 0;
  v21 = 0LL;
  v22 = &v24;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v20);
  v26 = v25;
  v27 = 0LL;
  v28 = &v24;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v26);
  while ( v20 != v26 || v22 != v28 )
  {
    v7 = v21;
    *(_QWORD *)&v32.Data1 = v21;
    if ( v21 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v21 + 8LL))(v21);
    }
    v16 = 0LL;
    v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 80LL);
    v16 = 0LL;
    if ( v8 == CWin32ApplicationView::GetMonitor )
    {
      Monitor = CWin32ApplicationView::GetMonitor(v7, &v16);
    }
    else
    {
      Monitor = v8(v7, &v16);
    }
    if ( Monitor >= 0
      && SnapLayoutHelpers::IsSnappableWindow(
           (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v7,
           v10,
           0LL,
           *(CVirtualDesktopManager **)v19) )
    {
      v11 = 0LL;
      *(_QWORD *)v31 = 0LL;
      if ( v7 )
      {
        winrt::com_ptr<IApplicationView>::release_ref((CWin32ApplicationView **)v31);
        v11 = v7;
        *(_QWORD *)v31 = v7;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v31);
      }
      v12 = *(CWin32ApplicationView ***)(a1 + 8);
      if ( v12 == *(CWin32ApplicationView ***)(a1 + 16) )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Emplace_reallocate<winrt::com_ptr<IApplicationView> &>(
          (CWin32ApplicationView ***)a1,
          v12,
          (CWin32ApplicationView **)v31);
      }
      else
      {
        *v12 = v11;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v12);
        *(_QWORD *)(a1 + 8) += 8LL;
      }
      winrt::com_ptr<IApplicationView>::release_ref((CWin32ApplicationView **)v31);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ++v20;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v20);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    *(CWin32ApplicationView ***)a1,
    *(__int64 **)(a1 + 8),
    (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3,
    v15);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v30);
  if ( *(_QWORD *)v19 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v19);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v23);
  return a1;
}
