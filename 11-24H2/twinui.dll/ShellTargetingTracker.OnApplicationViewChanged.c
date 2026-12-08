/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3),
        int a3)
{
  int v5; // r8d
  int v6; // r8d
  __int64 v8; // r13
  __int64 (__fastcall ***v9)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v10)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall *v11)(struct IUnknown *, GUID *, __int64 *); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, GUID *, __int64 *); // rax
  int v14; // eax
  int v15; // edi
  int v16; // eax
  RTL_SRWLOCK *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  ShellTargetingTracker *v20; // r13
  bool v21; // zf
  struct IUnknown **v22; // rsi
  struct IUnknown *v23; // rcx
  __int64 (__fastcall **lpVtbl)(struct IUnknown *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v25)(struct IUnknown *, GUID *, __int64 *); // rax
  int v26; // eax
  __int64 (__fastcall *v27)(__int64, GUID *, __int64 *); // rax
  int v28; // eax
  int v29; // r14d
  int v30; // eax
  struct IUnknown *v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-20h] BYREF
  __int64 v33; // [rsp+28h] [rbp-18h] BYREF
  __int64 v34; // [rsp+30h] [rbp-10h]

  v5 = a3 - 1;
  if ( v5 && (v6 = v5 - 1) != 0 )
  {
    if ( v6 == 5 )
    {
      v34 = a1 + 128;
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
      v20 = (ShellTargetingTracker *)(a1 - 120);
      v21 = *(_DWORD *)(a1 - 120 + 304) == 1;
      v22 = (struct IUnknown **)(a1 - 120 + 296);
      if ( !v21 )
      {
        goto LABEL_46;
      }
      v23 = *v22;
      if ( !*v22 || !a2 )
      {
        goto LABEL_46;
      }
      if ( v23 != (struct IUnknown *)a2 )
      {
        lpVtbl = (__int64 (__fastcall **)(struct IUnknown *, GUID *, __int64 *))v23->lpVtbl;
        v33 = 0LL;
        v32 = 0LL;
        v25 = *lpVtbl;
        if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
        {
          v26 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                  (__int64)v23,
                  (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                  &v33);
        }
        else
        {
          v26 = v25 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
              ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                  v23,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v33)
              : v25(v23, &GUID_00000000_0000_0000_c000_000000000046, &v33);
        }
        if ( v26 < 0 )
        {
          goto LABEL_44;
        }
        v27 = **a2;
        if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
        {
          v28 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                  (__int64)a2,
                  (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                  &v32);
        }
        else if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
        {
          v28 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                  (struct IUnknown *)a2,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v32);
        }
        else
        {
          v28 = v27((__int64)a2, &GUID_00000000_0000_0000_c000_000000000046, &v32);
        }
        v29 = v28;
        if ( v28 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        if ( v29 >= 0 && v33 == v32 )
        {
          v30 = 1;
        }
        else
        {
LABEL_44:
          v30 = 0;
        }
        if ( !v30 )
        {
LABEL_46:
          *((_DWORD *)v20 + 76) = 1;
          if ( *v22 != (struct IUnknown *)a2 )
          {
            if ( a2 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*a2)[1])(a2);
            }
            v31 = *v22;
            *v22 = (struct IUnknown *)a2;
            if ( v31 )
            {
              ((void (__fastcall *)(struct IUnknown *))v31->lpVtbl->Release)(v31);
            }
          }
          ShellTargetingTracker::QueueTargetChangeNotifications(v20);
        }
      }
      v17 = (RTL_SRWLOCK *)v34;
      if ( v34 )
      {
        goto LABEL_21;
      }
    }
  }
  else
  {
    v8 = a1 + 128;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    v9 = *(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(a1 + 176);
    if ( v9 && a2 )
    {
      if ( v9 == a2 )
      {
        goto LABEL_26;
      }
      v10 = *v9;
      v32 = 0LL;
      v33 = 0LL;
      v11 = (__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))*v10;
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
      {
        v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                (__int64)v9,
                (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                &v32);
      }
      else
      {
        v12 = v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
            ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                (struct IUnknown *)v9,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v32)
            : v11((struct IUnknown *)v9, &GUID_00000000_0000_0000_c000_000000000046, &v32);
      }
      if ( v12 < 0 )
      {
        goto LABEL_17;
      }
      v13 = **a2;
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
      {
        v14 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                (__int64)a2,
                (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                &v33);
      }
      else if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
      {
        v14 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                (struct IUnknown *)a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v33);
      }
      else
      {
        v14 = v13((__int64)a2, &GUID_00000000_0000_0000_c000_000000000046, &v33);
      }
      v15 = v14;
      if ( v14 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      if ( v15 >= 0 && v32 == v33 )
      {
        v16 = 1;
      }
      else
      {
LABEL_17:
        v16 = 0;
      }
      if ( v16 )
      {
LABEL_26:
        v18 = *(_DWORD *)(a1 + 184);
        if ( v18 == 1 )
        {
          *(_DWORD *)(a1 + 184) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 184) = v18;
        }
        v19 = *(_QWORD *)(a1 + 176);
        if ( v19 )
        {
          *(_QWORD *)(a1 + 176) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
      }
    }
    if ( v8 )
    {
      v17 = (RTL_SRWLOCK *)v8;
LABEL_21:
      ReleaseSRWLockExclusive(v17);
    }
  }
  return 0LL;
}
