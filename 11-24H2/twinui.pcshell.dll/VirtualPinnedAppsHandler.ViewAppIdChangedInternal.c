/*
 * XREFs of ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z
 *     ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z
 *     ?PinViewInternal@VirtualPinnedAppsHandler@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualPinnedAppsHandler::ViewAppIdChangedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  __int64 (__fastcall *v4)(CWin32ApplicationView *, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  int v6; // eax
  unsigned int v7; // ebx
  CVirtualDesktopVisibilityPolicy *v8; // rcx
  char (__fastcall *v9)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, bool *); // rax
  char IsViewPinned; // al
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  LPVOID pv[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v18; // [rsp+68h] [rbp+28h] BYREF
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF

  pv[0] = 0LL;
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)a2 + 136LL);
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( v4 == CWin32ApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWin32ApplicationView::GetAppUserModelId(a2, (unsigned __int16 **)pv);
  }
  else
  {
    AppUserModelId = v4(a2, (unsigned __int16 **)pv);
  }
  if ( AppUserModelId < 0 || !VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, (const unsigned __int16 *)pv[0]) )
  {
    v18 = 0;
    v8 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 8);
    v9 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, bool *))(*(_QWORD *)v8 + 120LL);
    if ( v9 == CVirtualDesktopVisibilityPolicy::IsViewPinned )
    {
      IsViewPinned = CVirtualDesktopVisibilityPolicy::IsViewPinned(v8, a2, &v18);
    }
    else
    {
      IsViewPinned = v9(v8, a2, &v18);
    }
    if ( !IsViewPinned || !v18 )
    {
      goto LABEL_21;
    }
    v19 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 440LL))(*((_QWORD *)this + 6))
      || (v11 = *((_QWORD *)this + 6),
          v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 368LL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19),
          v13 = v12(v11, &v19),
          v7 = v13,
          v13 >= 0) )
    {
      v13 = (*(__int64 (__fastcall **)(VirtualPinnedAppsHandler *, struct IApplicationView *, __int64))(*(_QWORD *)this + 104LL))(
              this,
              a2,
              v19);
      v7 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_21;
      }
      v14 = 315LL;
    }
    else
    {
      v14 = 313LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_19;
  }
  v6 = VirtualPinnedAppsHandler::PinViewInternal(this, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)(unsigned int)v6);
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
    return v7;
  }
LABEL_21:
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  return 0LL;
}
