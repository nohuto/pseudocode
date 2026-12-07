/*
 * XREFs of safe_cast_fnid_to_PMENUWND
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     MNFreePopup
 *     MNGetPopupFromMenu
 *     MNSetTimerToCloseHierarchy
 *     xxxGetMenuBarInfo
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNDragOver
 *     xxxMNFindWindowFromPoint
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetGapState
 *     xxxMNStartMenuState
 *     xxxMNUpdateDraggingInfo
 *     xxxTrackPopupMenuEx
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall safe_cast_fnid_to_PMENUWND(__int64 a1)
{
  __int64 v2; // rax
  __int16 v3; // cx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(*(_QWORD *)(a1 + 40) + 42LL), 0xCu) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 942);
  }
  v2 = *(_QWORD *)(a1 + 40);
  v3 = *(_WORD *)(v2 + 42);
  if ( (v3 & 0x1000) != 0 || (v3 & 0x2FFF) != 0x29C )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v2 + 248) )
  {
    return *(_QWORD *)(a1 + 280);
  }
  return *(_QWORD *)(v2 + 296);
}
