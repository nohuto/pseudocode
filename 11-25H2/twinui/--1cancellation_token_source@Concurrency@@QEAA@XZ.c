/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1801EBE90
 * Callers:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801EB968 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1E5C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801F5448 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
