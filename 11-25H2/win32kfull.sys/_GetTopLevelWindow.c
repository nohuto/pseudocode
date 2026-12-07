/*
 * XREFs of _GetTopLevelWindow
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     ?GetResizeDCompositionSynchronizationObjectForWindow@@YAHPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::NotifyPartEnter
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     _lambda_bb68417babed644e5befeb743872af35_::operator()
 *     CitGetWindowInfo
 *     CreateOrGetRedirectionBitmap
 *     EditionPostDwmSpeedHitTest
 *     GetDPITransformationMonitor
 *     NtUserBeginLayoutUpdate
 *     NtUserGetTopLevelWindow
 *     NtUserLayoutCompleted
 *     NtUserNavigateFocus
 *     ProtectedContentAccessCheck
 *     UpdateWindowMonitor
 *     xxxInheritWindowMonitor
 *     xxxRealDefWindowProc
 *     xxxSetLayeredWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTopLevelWindow(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    result = *(_QWORD *)(v1 + 104);
    if ( !result )
    {
      break;
    }
    v3 = *(_QWORD *)(v1 + 24);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( v4 )
      {
        if ( result == *(_QWORD *)(v4 + 24) )
        {
          return v1;
        }
      }
    }
    v1 = *(_QWORD *)(v1 + 104);
  }
  return result;
}
