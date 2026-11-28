/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_5_::_lambda_1___ @ 0x180190D38
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$2 @ 0x1803554BA (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$2.c)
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
    *(_BYTE *)(result + 240) = 0;
  }
  return result;
}
