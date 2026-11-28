/*
 * XREFs of ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1802A7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800E7D48 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

_BOOL8 __fastcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  return (unsigned int)CRunnableTask::ShouldContinue((CRunnableTask *)((char *)this - 16)) != 0;
}
