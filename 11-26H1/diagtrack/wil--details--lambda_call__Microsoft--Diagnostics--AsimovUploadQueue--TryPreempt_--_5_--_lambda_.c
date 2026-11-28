/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_5_::_lambda_1___ @ 0x1801F646C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$2 @ 0x180371D89 (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_5_::_lambda_1___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 384) = 0;
  }
  return result;
}
