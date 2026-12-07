/*
 * XREFs of _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 104));
}
