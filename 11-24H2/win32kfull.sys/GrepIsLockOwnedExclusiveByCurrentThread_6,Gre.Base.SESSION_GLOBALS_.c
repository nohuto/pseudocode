/*
 * XREFs of ??$GrepIsLockOwnedExclusiveByCurrentThread@$05USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     GreUnlockDisplayArea
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

bool __fastcall GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>(_ERESOURCE **a1)
{
  return GrepIsLockOwnedExclusiveByCurrentThread(*a1 + 10);
}
