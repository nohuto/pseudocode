/*
 * XREFs of HMValidateSharedHandleNoRip
 * Callers:
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     GuessMonitorOverrideForCoordinateConversions
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     TransformRectBetweenCoordinateSpaces
 *     ValidateHmonitorNoRip
 * Callees:
 *     <none>
 */

__int64 __fastcall HMValidateSharedHandleNoRip(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // esi^2
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r14
  __int16 v19; // si
  __int64 v20; // rbp

  v3 = WORD1(a1);
  v4 = (unsigned __int16)a1;
  v5 = 0LL;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21056);
  if ( v4 < *(_QWORD *)(v6 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    v13 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 21080) * v4);
    v14 = v13 + *(_QWORD *)(UserSessionState + 21072);
    v17 = W32GetUserSessionState(v13, v15, v16);
    v18 = *(_QWORD *)(v17 + 21016);
    v19 = v3 & 0x7FFF;
    v20 = 5LL * (unsigned int)((v14 - *(_QWORD *)(v17 + 21072)) >> 5);
    if ( ((v3 & 0x7FFF) == *(_WORD *)(v14 + 26) || v19 == 0x7FFF || !v19 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v14 + 25) & 1) == 0
      && *(_BYTE *)(v14 + 24) == 12 )
    {
      return *(_QWORD *)(v18 + 8 * v20);
    }
  }
  return v5;
}
