/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180176890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250BC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x1800B4B34 (_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_--__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44_____lambda_79690678234388dbbd2dbd17fce70e44___ @ 0x180174FF4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7969067823438.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180177390 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x180394E5C (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x180395008 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x180395048 (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, struct IUnknown *a2, unsigned int a3)
{
  void **v6; // rax
  HRESULT v7; // ebx
  unsigned __int64 v8; // rdx
  unsigned __int8 v9; // cl
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  struct IUnknown v15; // rax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  int v17; // eax
  volatile signed __int32 **v18; // rax
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rcx
  DWORD CurrentThreadId; // eax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  struct IUnknown *v27; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v29; // [rsp+80h] [rbp+20h] BYREF
  __int64 v30; // [rsp+98h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)(a1 - 136), &v29);
  v7 = IUnknown_QueryService(
         (IUnknown *)*v6,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
  if ( v7 >= 0 )
  {
    LODWORD(v29) = 0;
    if ( (*(int (__fastcall **)(void *, struct IUnknown *, void **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v29) >= 0 )
    {
      v10 = (unsigned int)v29;
      if ( ChromeControlsTelemetryImpl::IsEnabled(v9, v8) )
      {
        wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
          v11,
          _lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
        ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v12, a2, v10, a3);
      }
    }
  }
  v13 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15.__vftable = a2->__vftable;
    v30 = 0LL;
    Release = v15.__vftable[9].Release;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    v17 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))Release)(a2, &v30);
    v14 = v17;
    if ( v17 >= 0 )
    {
      v24 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
      v26 = v30;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
      v27 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
      v18 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44_____lambda_79690678234388dbbd2dbd17fce70e44___(
              (volatile signed __int32 **)&v29,
              (volatile signed __int32 *)&v26);
      v19 = (__int64)*v18;
      *v18 = 0LL;
      v20 = (volatile signed __int32 *)v29;
      v25 = v19;
      if ( v29 )
      {
        v29 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v20);
      }
      CurrentThreadId = GetCurrentThreadId();
      v14 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(&v26);
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x68,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v14;
}
