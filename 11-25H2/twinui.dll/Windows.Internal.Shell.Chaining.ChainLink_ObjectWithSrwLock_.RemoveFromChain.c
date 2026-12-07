/*
 * XREFs of ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ
 * Callers:
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator()
 * Callees:
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(__int64 a1)
{
  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  return Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(a1, 0LL);
}
