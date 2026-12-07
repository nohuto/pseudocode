/*
 * XREFs of ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModePositioner::OnShellHookMessage(TabletModePositioner *this, __int64 a2, HWND a3)
{
  __int64 *v4; // r15
  IUnknown *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 *v11; // r14
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, ApplicationViewHelpers **); // rbx
  int v14; // eax
  struct IApplicationView *v15; // rdx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64 *); // rbx
  int v18; // eax
  int inited; // eax
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  ApplicationViewHelpers *v21; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IUnknown *v23; // [rsp+60h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  v4 = (__int64 *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15) )
  {
    return 0LL;
  }
  v6 = (IUnknown *)((char *)this - 168);
  if ( TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 168)) )
  {
    v11 = (__int64 *)(v7 + 112);
    v12 = *(_QWORD *)(v7 + 112);
    if ( !v12 )
    {
      v8 = 1495LL;
      goto LABEL_6;
    }
    v21 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, ApplicationViewHelpers **))(*(_QWORD *)v12 + 120LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
    v14 = v13(v12, &v21);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1498LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_10;
    }
    if ( a3 == ApplicationViewHelpers::GetWindowForView(
                 (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v21,
                 v15) )
    {
      v20 = *v11;
      v16 = v20;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      v24 = 0LL;
      v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v18 = v17(v16, &v24);
      v9 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1510LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_9;
      }
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      inited = TabletModePositioner::InitLayoutOperationHelper(
                 v6,
                 &CLSID_TabletModePositionerOperation,
                 &GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6,
                 (void **)&v23);
      v9 = inited;
      if ( inited < 0 )
      {
        v10 = 1513LL;
        goto LABEL_8;
      }
      inited = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64))v23->lpVtbl[2].AddRef)(v23, v24, 4LL);
      v9 = inited;
      if ( inited < 0 )
      {
        v10 = 1514LL;
        goto LABEL_8;
      }
      inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)v6, v23);
      v9 = inited;
      if ( inited < 0 )
      {
        v10 = 1515LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)inited);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
LABEL_10:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
        return v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
    return 0LL;
  }
  v8 = 1494LL;
LABEL_6:
  v9 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007139FLL);
  return v9;
}
