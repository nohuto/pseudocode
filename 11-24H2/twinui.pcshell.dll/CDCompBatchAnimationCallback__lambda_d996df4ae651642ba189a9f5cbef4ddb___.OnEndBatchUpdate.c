/*
 * XREFs of CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::OnEndBatchUpdate
 * Callers:
 *     <none>
 * Callees:
 *     CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_InvokeCallback
 */

BOOL __fastcall CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::OnEndBatchUpdate(
        __int64 a1,
        volatile int *a2)
{
  bool v2; // zf
  BOOL result; // eax

  v2 = (*(_DWORD *)(a1 + 40))-- == 1;
  if ( v2 )
  {
    v2 = *(_DWORD *)(a1 + 24) == 0;
    *(_DWORD *)(a1 + 28) = 2;
    if ( v2 || !*(_QWORD *)(a1 + 32) )
    {
      return CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_InvokeCallback(a1, a2);
    }
  }
  return result;
}
