/*
 * XREFs of ??1?$lambda_call@V_lambda_2ce6127e06adf89450c67e6d658b7840_@@@details@wil@@QEAA@XZ @ 0x180128410
 * Callers:
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1802D6CE8 (_SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAva_ea_1802D6CE8.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EBFC4 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call<_lambda_2ce6127e06adf89450c67e6d658b7840_>::~lambda_call<_lambda_2ce6127e06adf89450c67e6d658b7840_>(
        __int64 a1)
{
  _QWORD *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
      tip2::details::shared_data<0,0,0>::complete_without_lock(*v1 + 8LL);
  }
}
