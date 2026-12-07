/*
 * XREFs of ??1GameConfigInfo@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$2
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$2
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

void __fastcall GameConfigInfo::~GameConfigInfo(HSTRING *this)
{
  Windows::Internal::String::~String(this + 4);
}
