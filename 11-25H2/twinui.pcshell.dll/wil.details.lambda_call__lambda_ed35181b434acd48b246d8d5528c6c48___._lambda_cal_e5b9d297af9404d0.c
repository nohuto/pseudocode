/*
 * XREFs of wil::details::lambda_call__lambda_ed35181b434acd48b246d8d5528c6c48___::_lambda_call__lambda_ed35181b434acd48b246d8d5528c6c48___
 * Callers:
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Refresh_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_ed35181b434acd48b246d8d5528c6c48___::_lambda_call__lambda_ed35181b434acd48b246d8d5528c6c48___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 21) = 0;
  }
  return result;
}
