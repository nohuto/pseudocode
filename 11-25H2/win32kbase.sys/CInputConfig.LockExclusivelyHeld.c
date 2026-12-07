/*
 * XREFs of ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FindRegionForDisplay@CInputConfig@@AEAA_NAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@AEBUCInputSpace@@AEBUtagQDC_DATA@@PEAPEAUCInputSpaceRegion@@@Z
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     ?Entry@Iter@CInputConfig@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?ModifiableRegion@Iter@CInputSpace@@QEAAPEAUCInputSpaceRegion@@XZ
 *     ?ResetAccelerationCurves@CDeviceAcceleration@@QEAAXXZ
 * Callees:
 *     ?LockedExclusive@CEResourceLock@@QEBA_NXZ
 */

bool __fastcall CInputConfig::LockExclusivelyHeld(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return CEResourceLock::LockedExclusive((PERESOURCE *)(UserSessionState + 19832));
}
