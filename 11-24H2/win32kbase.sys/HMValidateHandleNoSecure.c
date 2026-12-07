/*
 * XREFs of HMValidateHandleNoSecure
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 *     ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetDeviceRects@@YA_NPEAXPEAUtagRECT@@1@Z
 *     ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 *     ?GetPrevMTNodeTarget@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsTouchDevice@CTouchProcessor@@IEBAHPEAX@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     _GetDeviceRects
 *     _IsPseudoDevice
 *     CleanupTouchExtensibility
 *     GetPreparsedData
 *     GetWorkspaceId
 *     HMSDCheck
 *     IsTouchpadCapable
 *     IsTouchpadDevice
 *     NtMITPostWindowEventMessage
 *     NtUserGetMinuserIdForBaseWindow
 *     NtUserGetPointerDeviceOrientation
 *     ResolveMouseOrPointerDevice
 *     ReValidateHwndStrict
 *     SynthesizeMitTouchInput
 *     SynthesizeTouchInputContainer
 *     UserDeleteBaseWindowHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall HMValidateHandleNoSecure(int a1, char a2)
{
  __int64 v4; // rdi
  __int64 UserSessionState; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r14
  char v10; // al

  v4 = 0LL;
  PsGetCurrentThreadWin32Thread();
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState() + 21056) + 8LL) )
  {
    UserSessionState = W32GetUserSessionState();
    v6 = *(_DWORD *)(W32GetUserSessionState() + 21080) * (unsigned int)(unsigned __int16)a1
       + *(_QWORD *)(UserSessionState + 21072);
    v7 = W32GetUserSessionState();
    v8 = *(_QWORD *)(v7 + 21016);
    v9 = 5LL * (unsigned int)((v6 - *(_QWORD *)(v7 + 21072)) >> 5);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v6 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v6 + 25) & 1) == 0 )
    {
      v10 = *(_BYTE *)(v6 + 24);
      if ( v10 == a2 || a2 == -1 && v10 )
      {
        return *(_QWORD *)(v8 + 8 * v9);
      }
    }
  }
  return v4;
}
