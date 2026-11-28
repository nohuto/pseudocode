/*
 * XREFs of ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z @ 0x1800548FC
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18012C3C8 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??$?RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@Windows@@0PEA_N@Z @ 0x1801A9D08 (--$-RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@W.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B31BC (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801B79AC (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x1801B7AA4 (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ??$?RUIUnknown@@@InterfaceEquals@XWinRT@@QEBAJPEAUIUnknown@@0PEA_N@Z @ 0x180219120 (--$-RUIUnknown@@@InterfaceEquals@XWinRT@@QEBAJPEAUIUnknown@@0PEA_N@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803AFB60 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IUnknown::QueryInterface<IUnknown>(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64), __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, GUID *, __int64); // rax

  v2 = **a1;
  if ( (char *)v2 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
             a1,
             &GUID_00000000_0000_0000_c000_000000000046,
             a2);
  if ( (char *)v2 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
             a1,
             &GUID_00000000_0000_0000_c000_000000000046,
             a2);
  return v2(a1, &GUID_00000000_0000_0000_c000_000000000046, a2);
}
