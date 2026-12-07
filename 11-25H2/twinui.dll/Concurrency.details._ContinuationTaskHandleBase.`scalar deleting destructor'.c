/*
 * XREFs of ??_G_ContinuationTaskHandleBase@details@Concurrency@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1_ContinuationTaskHandleBase@details@Concurrency@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Concurrency::details::_ContinuationTaskHandleBase *__fastcall Concurrency::details::_ContinuationTaskHandleBase::`scalar deleting destructor'(
        Concurrency::details::_ContinuationTaskHandleBase *this,
        char a2)
{
  Concurrency::details::_ContinuationTaskHandleBase::~_ContinuationTaskHandleBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
