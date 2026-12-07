/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$3
 *     _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$3
 *     _Concurrency::task_options::task_options_::_1_::dtor$2
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$16
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$19
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Release(v2);
  }
  *this = 0LL;
}
