/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7be77f52425797de9629a1559daf9291__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDialogSessionStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@_N@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_7be77f52425797de9629a1559daf9291__void_::_Do_call(__int64 a1)
{
  return CApplicationManager::OnDialogSessionStateChanged(
           (_RTL_CRITICAL_SECTION *)a1,
           *(struct CProcess **)(a1 + 8),
           *(_BYTE *)(a1 + 16));
}
