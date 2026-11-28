/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x1801ED2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801EBF8C (Windows--Internal--COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows--Inte.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
