/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___ @ 0x180051030
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$5 @ 0x1803767BA (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$5.c)
 * Callees:
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180051084 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180051B0C (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___(
        _QWORD *a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(
      (Microsoft::Diagnostics::TriggerAggregator *)*a1,
      *(_QWORD *)a1[1]);
    v3 = *(_OWORD *)&off_180390F70;
    return Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(*a1, &v3, *(_QWORD *)a1[1]);
  }
  return result;
}
