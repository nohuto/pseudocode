/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x1801EBE68
 * Callers:
 *     _Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$3 @ 0x1803BAEAD (_Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf____--_1_--dtor$3.c)
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$3 @ 0x1803BAF49 (_Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x1803BB207 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3 @ 0x1803BB42C (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$3.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$16 @ 0x1803BB474 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$16.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$19 @ 0x1803BB498 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$19.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801F5448 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_RefCounter::_Release(v2);
  *this = 0LL;
}
