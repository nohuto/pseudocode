/*
 * XREFs of ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl_base::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
