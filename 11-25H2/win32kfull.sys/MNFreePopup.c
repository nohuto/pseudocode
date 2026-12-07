/*
 * XREFs of MNFreePopup
 * Callers:
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     MNFlushDestroyedPopups
 *     xxxMNEndMenuState
 *     xxxMNStartMenuState
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_fnid_to_PMENUWND
 *     UnlockPopupMenu
 */

_QWORD *__fastcall MNFreePopup(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx

  v3 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)*a1 + 16LL));
  if ( v3 )
  {
    v4 = *(_QWORD *)*a1;
    if ( v4 != W32GetUserSessionState(v2, *a1) + 53304 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
      if ( *(_QWORD *)(v3 + 16) && *(_QWORD *)(v3 + 16) != *(_QWORD *)*a1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 267);
      }
      *(_QWORD *)(v3 + 16) = *(_QWORD *)*a1;
    }
  }
  HMAssignmentUnlock(*(_QWORD *)*a1 + 24LL);
  HMAssignmentUnlock(*(_QWORD *)*a1 + 32LL);
  UnlockPopupMenu((__int64)a1, (__int64 *)(*(_QWORD *)*a1 + 40LL));
  UnlockPopupMenu((__int64)a1, (__int64 *)(*(_QWORD *)*a1 + 48LL));
  HMAssignmentUnlock(*(_QWORD *)*a1 + 8LL);
  HMAssignmentUnlock(*(_QWORD *)*a1 + 56LL);
  HMAssignmentUnlock(*(_QWORD *)*a1 + 16LL);
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1, v5);
}
