/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x1801EC960
 * Callers:
 *     _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$3 @ 0x1803BB6A5 (_Concurrency--task_bool_--task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____--_1_--dtor$3.c)
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$3 @ 0x1803BB741 (_Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x1803BBA4D (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3 @ 0x1803BBC72 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$3.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$16 @ 0x1803BBCBA (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$16.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$19 @ 0x1803BBCDE (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$19.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801F62F8 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_RefCounter::_Release(v2);
  *this = 0LL;
}
