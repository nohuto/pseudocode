/*
 * XREFs of ??1GamepadButtonCollectionTracker@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@YAXPEAUGamepadButtonCollectionTracker@@QEAU1@AEAV?$allocator@UGamepadButtonCollectionTracker@@@0@@Z
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 *     ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 *     _GamingOverlayExperienceManager::OnGameInputSystemButtonCallback_::_1_::dtor$9
 *     _GamingOverlayExperienceManager::OnXInputSystemButtonsChanged_::_1_::dtor$7
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall GamepadButtonCollectionTracker::~GamepadButtonCollectionTracker(GamepadButtonCollectionTracker *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
