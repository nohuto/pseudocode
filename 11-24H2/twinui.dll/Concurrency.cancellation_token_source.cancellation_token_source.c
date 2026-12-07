/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  Concurrency::details::_CancellationTokenState *v3; // [rsp+30h] [rbp+8h]

  v3 = (Concurrency::details::_CancellationTokenState *)operator new(72LL);
  *(_QWORD *)this = Concurrency::details::_CancellationTokenState::_CancellationTokenState(v3);
  return this;
}
