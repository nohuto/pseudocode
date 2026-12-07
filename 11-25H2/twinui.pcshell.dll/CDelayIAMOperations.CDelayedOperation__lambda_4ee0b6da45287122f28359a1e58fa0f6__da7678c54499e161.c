/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___
 */

_QWORD *__fastcall CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}
