/*
 * XREFs of ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callers:
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewTelemetry@@SAXXZ
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MultitaskingViewGestureHandler::CreateAndOpenAppThumbnailWindows(
        MultitaskingViewGestureHandlerHelpers ****this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  int AppThumbnailWindows; // eax
  __int64 v6; // rdx
  struct IVirtualDesktop *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  MultitaskingViewGestureHandlerHelpers ***v11; // rbx
  MultitaskingViewGestureHandlerHelpers ***v12; // r14
  unsigned int v13; // eax
  unsigned int v14; // esi
  __int64 v15; // r8
  __int64 v16; // r9
  __int128 v18; // [rsp+20h] [rbp-50h] BYREF
  void **v19; // [rsp+30h] [rbp-40h] BYREF
  char v20[48]; // [rsp+38h] [rbp-38h] BYREF
  volatile signed __int32 *v21; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  volatile signed __int32 *v23; // [rsp+90h] [rbp+20h] BYREF

  MultitaskingViewTelemetry::CreateAndOpenAppThumbnailWindows();
  v23 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::start(&v23, &v18);
  v19 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v20,
    (struct wil::details::IFailureCallback *)&v19,
    0LL,
    1);
  v21 = v23;
  if ( v23 )
  {
    _InterlockedIncrement(v23 + 68);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>(&v23);
  *(_QWORD *)&v18 = this;
  BYTE8(v18) = 1;
  AppThumbnailWindows = MultitaskingViewGestureHandler::CreateAppThumbnailWindows(
                          (MultitaskingViewGestureHandler *)this,
                          v2,
                          v3,
                          v4);
  v8 = AppThumbnailWindows;
  if ( AppThumbnailWindows >= 0 )
  {
    v11 = this[12];
    v12 = this[13];
    while ( v11 != v12 )
    {
      v13 = CAppThumbnailWindow::Open(*v11, v6, v7);
      v14 = v13;
      if ( ((v13 + 0x80000000) & 0x80000000) == 0 && v13 != -2147467260 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          299LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)v13);
        MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v15, v16);
        v8 = v14;
        goto LABEL_12;
      }
      v11 += 2;
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      287LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)AppThumbnailWindows);
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v9, v10);
  }
LABEL_12:
  tip2::test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::~test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>((__int64)&v19);
  return v8;
}
