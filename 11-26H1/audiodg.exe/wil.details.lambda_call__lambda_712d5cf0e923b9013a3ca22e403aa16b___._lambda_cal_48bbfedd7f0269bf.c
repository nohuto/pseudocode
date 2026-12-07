/*
 * XREFs of wil::details::lambda_call__lambda_712d5cf0e923b9013a3ca22e403aa16b___::_lambda_call__lambda_712d5cf0e923b9013a3ca22e403aa16b___
 * Callers:
 *     _CAudioProcessor2::CreateRTCoreDataSnapshot_::_1_::dtor$0
 * Callees:
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_712d5cf0e923b9013a3ca22e403aa16b___::_lambda_call__lambda_712d5cf0e923b9013a3ca22e403aa16b___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTCancelSafePointer(*(_QWORD *)a1 + 832LL);
  }
}
