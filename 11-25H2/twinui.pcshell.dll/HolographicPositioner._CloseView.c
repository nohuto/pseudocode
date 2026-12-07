/*
 * XREFs of ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?_EnsureShellStateForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?_OnShellStateChanged@HolographicPositioner@@AEAAJW4ShellState@Holographic@Shell@Internal@Windows@@@Z
 *     ?HandleRecoveryForView@HolographicPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FindViewHostItem@HolographicPositioner@@AEAA?AV?$ComPtr@UIViewHostItem@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIApplicationView@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_TransitionViewFromHolographic@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIViewHostItem@Holographic@Shell@Internal@Windows@@@Z
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HolographicPositioner::_CloseView(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  struct Windows::Internal::Shell::Holographic::IViewHostItem **ViewHostItem; // rax
  struct Windows::Internal::Shell::Holographic::IViewHostItem *v5; // r8
  __int64 v6; // rcx
  __int64 *Ptr; // rcx
  __int64 v8; // rax
  int v9; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  void **v12; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct Windows::Internal::Shell::Holographic::IViewHostItem *v19; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  if ( !HolographicPositioner::_IsViewWin32Slate(a2, 6) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v12 = CWRLObjectWithGITSite::SiteUnk(this + 1, (void **)&v19);
    v10 = IUnknown_QueryService((IUnknown *)*v12, &stru_180821F48, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
    if ( (v10 & 0x80000000) == 0 )
    {
      v15 = ApplicationViewHelpers::CloseView(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
              (IUnknown *)ppvOut,
              10,
              1,
              13);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v10 = 0;
        goto LABEL_19;
      }
      v13 = (unsigned int)v15;
      v14 = 2296LL;
    }
    else
    {
      v13 = v10;
      v14 = 2289LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)v13);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return v10;
  }
  ViewHostItem = (struct Windows::Internal::Shell::Holographic::IViewHostItem **)HolographicPositioner::_FindViewHostItem(
                                                                                   (__int64)this,
                                                                                   &v17,
                                                                                   (__int64)a2);
  v5 = *ViewHostItem;
  *ViewHostItem = 0LL;
  v19 = v5;
  v6 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v5 = v19;
  }
  if ( !v5 )
  {
    Ptr = (__int64 *)this[37].Ptr;
    v8 = *Ptr;
    v19 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, RTL_SRWLOCK *, struct Windows::Internal::Shell::Holographic::IViewHostItem **))(v8 + 48))(
           Ptr,
           a2,
           this + 38,
           &v19);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 2281LL;
      goto LABEL_10;
    }
    v5 = v19;
  }
  v9 = HolographicPositioner::_TransitionViewFromHolographic((HolographicPositioner *)this, a2, v5);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = 0;
    goto LABEL_12;
  }
  v11 = 2284LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v9);
LABEL_12:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  return v10;
}
