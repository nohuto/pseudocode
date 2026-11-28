/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ @ 0x18005AF54
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_9348291e75054aa5927b964b0001f02b____::_1_::dtor$2 @ 0x1802798C4 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1802798C4.c)
 *     _Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____::_1_::dtor$1 @ 0x18027EA2C (_Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset(this);
}
