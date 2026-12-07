/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_859fc9f818fea58b0d40477745d1b0e2___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_be39feff9dbea62cd1724a992c6955ad___::_CTaskWrapper__lambda_be39feff9dbea62cd1724a992c6955ad___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_859fc9f818fea58b0d40477745d1b0e2___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_be39feff9dbea62cd1724a992c6955ad___::_CTaskWrapper__lambda_be39feff9dbea62cd1724a992c6955ad___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
