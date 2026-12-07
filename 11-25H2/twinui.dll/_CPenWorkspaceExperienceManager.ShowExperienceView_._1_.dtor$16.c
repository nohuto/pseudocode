/*
 * XREFs of _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$16
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token@Concurrency@@QEAA@XZ
 */

void __fastcall CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token(*(Concurrency::details::_RefCounter ***)(a2 + 104));
}
