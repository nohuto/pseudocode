/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x1800AE258
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$4 @ 0x1802D2373 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1802D2373.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x1802D2F91 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$2 @ 0x1802D8679 (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$2.c)
 *     _Concurrency::task_long_::task_long___lambda_278a715087b875913590c5b1d5fa259b____::_1_::dtor$2 @ 0x1802D8703 (_Concurrency--task_long_--task_long___lambda_278a715087b875913590c5b1d5fa259b____--_1_--dtor$2.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x1802D8929 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$15 @ 0x1802D89EC (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_1802D89EC.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$18 @ 0x1802D8A02 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_1802D8A02.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B3A88 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
