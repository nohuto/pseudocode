/*
 * XREFs of _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 */

void __fastcall SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<StoredMessage>::~vector<StoredMessage>(a2 + 64);
}
