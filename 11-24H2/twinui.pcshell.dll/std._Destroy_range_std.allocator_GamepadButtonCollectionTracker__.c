/*
 * XREFs of ??$_Destroy_range@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@YAXPEAUGamepadButtonCollectionTracker@@QEAU1@AEAV?$allocator@UGamepadButtonCollectionTracker@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUGamepadButtonCollectionTracker@@@?$vector@UGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@AEAAPEAUGamepadButtonCollectionTracker@@QEAU2@AEBU2@@Z
 *     ??$_Uninitialized_move@PEAUGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@YAPEAUGamepadButtonCollectionTracker@@QEAU1@0PEAU1@AEAV?$allocator@UGamepadButtonCollectionTracker@@@0@@Z
 *     ??1?$vector@UGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@QEAA@XZ
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     ?StopXusbDeviceMonitoring@GamingOverlayExperienceManager@@AEAAXXZ
 *     _std::vector_GamepadButtonCollectionTracker_std::allocator_GamepadButtonCollectionTracker___::_Emplace_reallocate_GamepadButtonCollectionTracker_const_&__::_1_::catch$0
 * Callees:
 *     ??1GamepadButtonCollectionTracker@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<GamepadButtonCollectionTracker>>(
        GamepadButtonCollectionTracker *this,
        GamepadButtonCollectionTracker *a2)
{
  GamepadButtonCollectionTracker *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      GamepadButtonCollectionTracker::~GamepadButtonCollectionTracker(v3);
      v3 = (GamepadButtonCollectionTracker *)((char *)v3 + 64);
    }
    while ( v3 != a2 );
  }
}
