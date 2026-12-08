/*
 * XREFs of ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIImmersiveApplication@@UIImmersiveApplication2@@UIImmersiveApplicationHolographic@@UIImmersiveApplicationInternal@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIImmersiveApplication@@UIImmersiveApplication2@@UIImmersiveApplicationHolographic@@UIImmersiveApplicationInternal@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall FullScreenPositioner::OnApplicationViewChanged(
        __int64 a1,
        CWin32ApplicationView *a2,
        int a3,
        const char *a4)
{
  __int64 v6; // r8
  int v7; // r8d
  int v8; // r8d
  CWin32ApplicationView *v10; // rcx
  __int64 (__fastcall *v11)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(CWin32ApplicationView *, struct IImmersiveMonitor **); // r8
  int v15; // eax
  int v16; // eax
  char v17; // di
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(CWin32ApplicationView *, struct IImmersiveMonitor **); // r8
  int Monitor; // eax
  int v21; // eax
  char v22; // di
  struct IShellPositionerPriority *v23; // rcx
  CWin32ApplicationView *v24; // rcx
  struct IShellPositionerPriority *v25; // rcx
  __int64 (__fastcall *v26)(RTL_SRWLOCK *, PVOID *); // rax
  int PositionerPriority; // eax
  __int64 (__fastcall *v28)(RTL_SRWLOCK *); // rax
  int CurrentPositioner; // eax
  struct IShellPositionerPriority *v30; // rcx
  int v31; // eax
  unsigned int v32; // ebx
  struct IShellPositionerPriority *v33; // rcx
  __int64 (__fastcall *v34)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v35; // eax
  int v36; // edi
  void (*v37)(void); // rax
  int v38; // edi
  FullScreenPositioner *v39; // rsi
  int v40; // eax
  CWin32ApplicationView *v41; // rcx
  int v42; // eax
  struct IShellPositionerPriority *v43[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  CWin32ApplicationView *v45; // [rsp+60h] [rbp+30h] BYREF

  if ( !*(_DWORD *)(a1 + 184) )
  {
    return 0LL;
  }
  v6 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)v6 )
  {
    v10 = *(CWin32ApplicationView **)(a1 + 80);
    if ( v10 && a2 )
    {
      if ( v10 == a2 )
      {
        v39 = (FullScreenPositioner *)(a1 - 144);
      }
      else
      {
        v43[0] = 0LL;
        v45 = 0LL;
        v11 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v10;
        if ( v11 == CWin32ApplicationView::QueryInterface )
        {
          Interface = CWin32ApplicationView::QueryInterface(
                        v10,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (void **)v43);
        }
        else if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface(
                        (struct IUnknown *)v10,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (__int64 *)v43);
        }
        else if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface(
                        (__int64)v10,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (__int64 *)v43);
        }
        else
        {
          Interface = ((__int64 (__fastcall *)(CWin32ApplicationView *, GUID *, struct IShellPositionerPriority **, const char *))v11)(
                        v10,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        v43,
                        a4);
        }
        if ( Interface < 0 )
        {
          goto LABEL_67;
        }
        v34 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
        if ( v34 == CWin32ApplicationView::QueryInterface )
        {
          v35 = CWin32ApplicationView::QueryInterface(a2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v45);
        }
        else if ( (char *)v34 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface )
        {
          v35 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface(
                  (struct IUnknown *)a2,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (__int64 *)&v45);
        }
        else if ( (char *)v34 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
        {
          v35 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)a2,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (__int64 *)&v45);
        }
        else
        {
          v35 = v34(a2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v45);
        }
        v36 = v35;
        if ( v35 >= 0 )
        {
          v37 = *(void (**)(void))(*(_QWORD *)v45 + 16LL);
          if ( (char *)v37 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release(v45);
          }
          else if ( (char *)v37 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::Release((volatile signed __int64 *)v45);
          }
          else
          {
            v37();
          }
        }
        (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v43[0] + 16LL))(v43[0]);
        if ( v36 < 0 || (v38 = 1, v43[0] != v45) )
        {
LABEL_67:
          v38 = 0;
        }
        v39 = (FullScreenPositioner *)(a1 - 144);
        if ( !v38 )
        {
          goto LABEL_69;
        }
      }
      FullScreenPositioner::SetVisibleView(v39, 0LL);
    }
    else
    {
      v39 = (FullScreenPositioner *)(a1 - 144);
    }
LABEL_69:
    FullScreenPositioner::RemoveView(v39, (struct IUnknown *)a2, v6, a4);
    return 0LL;
  }
  v7 = v6 - 6;
  if ( !v7 || (v8 = v7 - 1) == 0 )
  {
    v18 = *(_QWORD *)(a1 + 72);
    v43[0] = 0LL;
    LODWORD(v45) = 0;
    v19 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL);
    if ( v19 == CWin32ApplicationView::GetMonitor )
    {
      Monitor = CWin32ApplicationView::GetMonitor(a2, v43);
    }
    else
    {
      Monitor = ((__int64 (__fastcall *)(CWin32ApplicationView *, struct IShellPositionerPriority **, __int64 (__fastcall *)(CWin32ApplicationView *, struct IImmersiveMonitor **), const char *))v19)(
                  a2,
                  v43,
                  v19,
                  a4);
    }
    if ( Monitor >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, struct IShellPositionerPriority *, CWin32ApplicationView **))(*(_QWORD *)v18 + 96LL))(
              v18,
              v43[0],
              &v45);
      if ( v21 >= 0 )
      {
        if ( (_DWORD)v45 )
        {
          v22 = 1;
LABEL_37:
          v25 = v43[0];
          if ( v43[0] )
          {
            v43[0] = 0LL;
            (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v25 + 16LL))(v25);
          }
          if ( !v22 || (unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 80), (struct IUnknown *)a2) )
          {
            return 0LL;
          }
          LODWORD(v45) = 0;
          v43[0] = 0LL;
          v26 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID *))(*(_QWORD *)a2 + 264LL);
          if ( v26 == CApplicationViewBase::GetPositionerPriority )
          {
            PositionerPriority = CApplicationViewBase::GetPositionerPriority((RTL_SRWLOCK *)a2, (PVOID *)v43);
          }
          else
          {
            PositionerPriority = v26((RTL_SRWLOCK *)a2, (PVOID *)v43);
          }
          if ( PositionerPriority >= 0
            && ((v28 = *(__int64 (__fastcall **)(RTL_SRWLOCK *))(*(_QWORD *)v43[0] + 24LL),
                 v28 != PositionerPriority::GetCurrentPositioner)
              ? (CurrentPositioner = ((__int64 (*)(void))v28)())
              : (CurrentPositioner = PositionerPriority::GetCurrentPositioner((RTL_SRWLOCK *)v43[0])),
                CurrentPositioner == 4) )
          {
            v42 = FullScreenPositioner::FullScreenViewGetsFocus(
                    (FullScreenPositioner *)(a1 - 144),
                    (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2);
            v32 = v42;
            if ( v42 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                747LL,
                (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                (const char *)(unsigned int)v42);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v43);
              return v32;
            }
          }
          else if ( (!v43[0]
                  || (*(unsigned int (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v43[0] + 24LL))(v43[0]) != 6)
                 && (*(int (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView **))(*(_QWORD *)a2 + 336LL))(
                      a2,
                      &v45) >= 0
                 && !(_DWORD)v45 )
          {
            v31 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)(a1 - 144));
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                757LL,
                (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                (const char *)(unsigned int)v31);
              v33 = v43[0];
              if ( v43[0] )
              {
                v43[0] = 0LL;
                (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v33 + 16LL))(v33);
              }
              return v32;
            }
          }
          v30 = v43[0];
          if ( v43[0] )
          {
            v43[0] = 0LL;
            (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v30 + 16LL))(v30);
          }
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          182LL,
          (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    v22 = 0;
    goto LABEL_37;
  }
  if ( v8 != 1 )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(a1 + 72);
  v43[0] = 0LL;
  LODWORD(v45) = 0;
  v14 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL);
  if ( v14 == CWin32ApplicationView::GetMonitor )
  {
    v15 = CWin32ApplicationView::GetMonitor(a2, v43);
  }
  else
  {
    v15 = ((__int64 (__fastcall *)(CWin32ApplicationView *, struct IShellPositionerPriority **, __int64 (__fastcall *)(CWin32ApplicationView *, struct IImmersiveMonitor **), const char *))v14)(
            a2,
            v43,
            v14,
            a4);
  }
  if ( v15 >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, struct IShellPositionerPriority *, CWin32ApplicationView **))(*(_QWORD *)v13 + 96LL))(
            v13,
            v43[0],
            &v45);
    if ( v16 >= 0 )
    {
      if ( (_DWORD)v45 )
      {
        v17 = 1;
        goto LABEL_27;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        182LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  v17 = 0;
LABEL_27:
  v23 = v43[0];
  if ( v43[0] )
  {
    v43[0] = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( !v17 )
  {
    return 0LL;
  }
  v45 = 0LL;
  if ( (*(int (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView **))(*(_QWORD *)a2 + 264LL))(a2, &v45) >= 0
    && (*(unsigned int (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v45 + 24LL))(v45) == 4
    || (v40 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)(a1 - 144)), v32 = v40, v40 >= 0) )
  {
    v24 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    780LL,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v40);
  v41 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  return v32;
}
