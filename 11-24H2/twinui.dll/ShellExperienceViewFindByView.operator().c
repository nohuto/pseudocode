/*
 * XREFs of ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall ShellExperienceViewFindByView::operator()(
        __int64 (__fastcall ****a1)(__int64 a1, GUID *a2, __int64 *a3),
        __int64 (__fastcall ****a2)(__int64 a1, GUID *a2, __int64 *a3))
{
  __int64 (__fastcall ***v2)(__int64, GUID *, __int64 *); // rdi
  char v3; // bl
  struct IUnknown *v4; // rcx
  __int64 (__fastcall **lpVtbl)(struct IUnknown *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(struct IUnknown *, GUID *, __int64 *); // rax
  int v7; // eax
  __int64 (__fastcall *v8)(struct IUnknown *, GUID *, __int64 *); // rax
  int v9; // eax
  int v10; // edi
  __int64 v12; // [rsp+40h] [rbp+20h] BYREF
  __int64 v13; // [rsp+48h] [rbp+28h] BYREF

  v2 = *a1;
  v3 = 0;
  v4 = (struct IUnknown *)*a2;
  if ( *a2 && v2 )
  {
    if ( v4 == (struct IUnknown *)v2 )
    {
      return 1;
    }
    lpVtbl = (__int64 (__fastcall **)(struct IUnknown *, GUID *, __int64 *))v4->lpVtbl;
    v13 = 0LL;
    v12 = 0LL;
    v6 = *lpVtbl;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
             (__int64)v4,
             (__int64)&GUID_00000000_0000_0000_c000_000000000046,
             &v13);
    }
    else
    {
      v7 = v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
         ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v13)
         : v6(v4, &GUID_00000000_0000_0000_c000_000000000046, &v13);
    }
    if ( v7 >= 0 )
    {
      v8 = (__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))**v2;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
      {
        v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
               (__int64)v2,
               (__int64)&GUID_00000000_0000_0000_c000_000000000046,
               &v12);
      }
      else
      {
        v9 = v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
           ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
               (struct IUnknown *)v2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v12)
           : v8((struct IUnknown *)v2, &GUID_00000000_0000_0000_c000_000000000046, &v12);
      }
      v10 = v9;
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v10 >= 0 && v13 == v12 )
      {
        return 1;
      }
    }
  }
  return v3;
}
