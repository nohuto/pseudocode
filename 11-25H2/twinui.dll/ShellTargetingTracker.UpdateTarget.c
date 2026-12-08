/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ShellTargetingTracker::UpdateTarget(
        __int64 (__fastcall ****a1)(__int64 a1, GUID *a2, __int64 *a3),
        int a2,
        __int64 (__fastcall ***a3)(__int64 a1, GUID *a2, __int64 *a3))
{
  struct IUnknown **v3; // rdi
  struct IUnknown *v7; // rcx
  __int64 (__fastcall **lpVtbl)(struct IUnknown *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v9)(struct IUnknown *, GUID *, __int64 *); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rax
  int v12; // eax
  int v13; // esi
  int v14; // eax
  struct IUnknown *v15; // rcx
  __int64 v16; // [rsp+50h] [rbp+30h] BYREF
  __int64 v17; // [rsp+68h] [rbp+48h] BYREF

  v3 = (struct IUnknown **)(a1 + 37);
  if ( a2 != *((_DWORD *)a1 + 76) )
  {
    goto LABEL_16;
  }
  v7 = *v3;
  if ( !*v3 || !a3 )
  {
    goto LABEL_16;
  }
  if ( v7 != (struct IUnknown *)a3 )
  {
    lpVtbl = (__int64 (__fastcall **)(struct IUnknown *, GUID *, __int64 *))v7->lpVtbl;
    v17 = 0LL;
    v16 = 0LL;
    v9 = *lpVtbl;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
              (__int64)v7,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              &v17);
    }
    else
    {
      v10 = v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
          ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
              v7,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v17)
          : v9(v7, &GUID_00000000_0000_0000_c000_000000000046, &v17);
    }
    if ( v10 < 0 )
    {
      goto LABEL_14;
    }
    v11 = **a3;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
              (__int64)a3,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              &v16);
    }
    else if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
    {
      v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
              (struct IUnknown *)a3,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v16);
    }
    else
    {
      v12 = v11((__int64)a3, &GUID_00000000_0000_0000_c000_000000000046, &v16);
    }
    v13 = v12;
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v13 >= 0 && v17 == v16 )
    {
      v14 = 1;
    }
    else
    {
LABEL_14:
      v14 = 0;
    }
    if ( !v14 )
    {
LABEL_16:
      *((_DWORD *)a1 + 76) = a2;
      if ( *v3 != (struct IUnknown *)a3 )
      {
        if ( a3 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*a3)[1])(a3);
        }
        v15 = *v3;
        *v3 = (struct IUnknown *)a3;
        if ( v15 )
        {
          ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
        }
      }
      ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)a1);
    }
  }
}
