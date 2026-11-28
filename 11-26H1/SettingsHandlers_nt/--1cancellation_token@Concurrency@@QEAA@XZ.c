/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18005AE8C
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$4 @ 0x180279239 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180279239.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x180279D78 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c____::_1_::dtor$2 @ 0x18027E906 (_Concurrency--task_long_--task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$3 @ 0x18027E990 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_event_unsign.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x18027EB78 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$16 @ 0x18027EC29 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18027EC29.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$19 @ 0x18027EC3F (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18027EC3F.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005F630 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
