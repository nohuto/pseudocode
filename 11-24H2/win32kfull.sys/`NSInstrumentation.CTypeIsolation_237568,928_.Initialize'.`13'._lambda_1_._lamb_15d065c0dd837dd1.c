/*
 * XREFs of ??$_lambda_invoker_cdecl_@W4_POOL_TYPE@@_KK@_lambda_1_@?N@??Initialize@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAA_NXZ@SAPEAXW4_POOL_TYPE@@_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall `NSInstrumentation::CTypeIsolation<237568,928>::Initialize'::`13'::_lambda_1_::_lambda_invoker_cdecl_<enum _POOL_TYPE,unsigned __int64,unsigned long>(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'osiU');
}
