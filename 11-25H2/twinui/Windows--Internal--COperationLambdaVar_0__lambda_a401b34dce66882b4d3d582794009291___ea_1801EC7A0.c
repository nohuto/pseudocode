/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x1801EC7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801EB494 (Windows--Internal--COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291___ea_1801EB494.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
