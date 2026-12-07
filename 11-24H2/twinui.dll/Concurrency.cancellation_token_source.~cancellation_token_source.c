/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ
 * Callers:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    Concurrency::details::_RefCounter::_Release(v1);
  }
}
