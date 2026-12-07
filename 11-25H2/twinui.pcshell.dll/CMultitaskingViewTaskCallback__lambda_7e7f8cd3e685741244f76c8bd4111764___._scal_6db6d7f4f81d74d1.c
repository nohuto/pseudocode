/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::_CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___
 */

void *__fastcall CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::_CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x48);
  }
  return a1;
}
