/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_scalar_deleting_destructor_ @ 0x180245920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___ @ 0x1802456D0 (CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___--_CMultitaskingViewTas.c)
 */

void *__fastcall CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
