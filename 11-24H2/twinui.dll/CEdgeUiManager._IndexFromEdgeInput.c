/*
 * XREFs of ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeUiManager::_IndexFromEdgeInput(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3))
{
  unsigned int v2; // r15d
  __int64 (__fastcall ****v3)(__int64, GUID *, __int64 *); // r14
  unsigned __int64 i; // rsi
  __int64 (__fastcall ***v6)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v7)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(struct IUnknown *, GUID *, __int64 *); // rax
  int v9; // eax
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rax
  int v11; // eax
  int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+70h] [rbp+50h] BYREF
  __int64 v16; // [rsp+78h] [rbp+58h] BYREF

  v2 = -1;
  v3 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(a1 + 368);
  for ( i = 0LL; i < 9; ++i )
  {
    v6 = *v3;
    if ( *v3 && a2 )
    {
      if ( v6 == a2 )
      {
        return (unsigned int)i;
      }
      v7 = *v6;
      v16 = 0LL;
      v15 = 0LL;
      v8 = (__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))*v7;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
      {
        v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
               (__int64)v6,
               (__int64)&GUID_00000000_0000_0000_c000_000000000046,
               &v16);
      }
      else
      {
        v9 = v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
           ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
               (struct IUnknown *)v6,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v16)
           : v8((struct IUnknown *)v6, &GUID_00000000_0000_0000_c000_000000000046, &v16);
      }
      if ( v9 < 0 )
      {
        goto LABEL_15;
      }
      v10 = **a2;
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
      {
        v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                (__int64)a2,
                (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                &v15);
      }
      else
      {
        v11 = (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
            ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                (struct IUnknown *)a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v15)
            : v10((__int64)a2, &GUID_00000000_0000_0000_c000_000000000046, &v15);
      }
      v12 = v11;
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v12 >= 0 && v16 == v15 )
      {
        v13 = 1;
      }
      else
      {
LABEL_15:
        v13 = 0;
      }
      if ( v13 )
      {
        return (unsigned int)i;
      }
    }
    ++v3;
  }
  return v2;
}
