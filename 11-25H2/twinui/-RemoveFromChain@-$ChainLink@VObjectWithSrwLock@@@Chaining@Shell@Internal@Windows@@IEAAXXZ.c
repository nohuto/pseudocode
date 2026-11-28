/*
 * XREFs of ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x18026A1B4
 * Callers:
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180265CE0 (_lambda_93dca31ea19bab29293211be26f69c10_--operator().c)
 * Callees:
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x18010DAE8 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(__int64 a1)
{
  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  return Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(a1, 0LL);
}
