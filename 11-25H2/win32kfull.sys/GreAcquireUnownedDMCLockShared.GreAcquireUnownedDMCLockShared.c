/*
 * XREFs of ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreDesktopSwitch
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreSfmCloseCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 */

GreAcquireUnownedDMCLockShared *__fastcall GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared(
        GreAcquireUnownedDMCLockShared *this,
        struct Gre::Base::SESSION_GLOBALS *a2)
{
  ULONG IsResourceAcquiredSharedLite; // eax

  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)a2 + 624LL));
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(this, a2, IsResourceAcquiredSharedLite == 0);
  return this;
}
