/*
 * XREFs of _DeleteUserDictionary_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ
 */

void __fastcall DeleteUserDictionary_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<Concurrency::task<void>>::~vector<Concurrency::task<void>>(a2 + 32);
}
