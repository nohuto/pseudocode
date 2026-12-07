/*
 * XREFs of RtlCopyVolatileMemory
 * Callers:
 *     ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     NtConfigureInputSpace
 *     NtGdiGetCurrentDpiInfo
 *     NtGdiGetRgnBox
 *     NtGdiRectInRegion
 *     NtHWCursorUpdatePointer
 *     NtInputSpaceRegionFromPoint
 *     NtMITConfigureVirtualTouchpad
 *     NtQueryCompositionInputSink
 *     NtRIMDeviceIoControl
 *     NtRIMSetExtendedDeviceProperty
 *     NtUserCreateActivationObject
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetInputContainerId
 *     NtUserGetInputLocaleInfo
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerProprietaryId
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetSystemContentRects
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     NtUserSetManipulationInputTarget
 *     NtUserSetSysColors
 *     NtUserSetSystemContentRects
 *     NtUserToUnicodeEx
 *     RIMAreSiblingDevices
 *     RIMDeviceIoControl
 *     RIMFillDeviceHealthInfo
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePropertiesLockfree
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     RIMInjectInput
 *     rimProcessInput
 *     RIMRegisterForInputWithCallbacks
 *     RIMUnregisterForInput
 *     RtlCopyFromUser
 *     RtlCopyToUser
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlCopyVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
