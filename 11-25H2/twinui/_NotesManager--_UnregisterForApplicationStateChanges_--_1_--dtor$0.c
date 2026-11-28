/*
 * XREFs of _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803B8221
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::~ComPtr<IApplicationStateChangeOutOfProcNotificationService>((__int64 *)(a2 + 48));
}
