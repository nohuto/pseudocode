/*
 * XREFs of RIMIsRunningOnDesktop
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMApiSetValidateDeviceSignature
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMOpenDev
 *     ShouldEnableInputVirtualization
 *     UpdateMouseConnectionState
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMIsRunningOnDesktop(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 28) == 3;
}
