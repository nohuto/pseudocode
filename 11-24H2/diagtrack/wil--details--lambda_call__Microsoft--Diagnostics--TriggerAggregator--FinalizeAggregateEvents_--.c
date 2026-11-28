/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___ @ 0x18014F19C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$5 @ 0x1803764E9 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$5.c)
 * Callees:
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18007195C (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1802D2A84 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___(
        __int64 a1)
{
  __int64 *v2; // rax
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(
      *(Microsoft::Diagnostics::TriggerAggregator **)a1,
      **(_QWORD **)(a1 + 8));
    v2 = *(__int64 **)(a1 + 8);
    v4 = *(_OWORD *)&off_180383240;
    return Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(*(_QWORD *)a1, &v4, *v2);
  }
  return result;
}
