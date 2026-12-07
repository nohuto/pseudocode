/*
 * XREFs of ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 * Callers:
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 *     HMDestroyUnlockedObject
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     UserIsUserCritSecInExclusive
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

bool IS_USERCRIT_OWNED_EXCLUSIVE(void)
{
  return (unsigned int)GET_USERCRIT_DISPOSITION() == 2;
}
