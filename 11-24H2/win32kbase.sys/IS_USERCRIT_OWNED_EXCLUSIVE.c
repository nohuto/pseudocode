/*
 * XREFs of ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 * Callers:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 *     DrvEnumDisplaySettings
 *     HMDestroyUnlockedObject
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     UserIsUserCritSecInExclusive
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_OWNED_EXCLUSIVE(void)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) == 8;
}
