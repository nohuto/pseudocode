/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18010D928
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180065664 (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1E5C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x18010D95C (--0_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  Concurrency::details::_CancellationTokenState *v3; // [rsp+30h] [rbp+8h]

  v3 = (Concurrency::details::_CancellationTokenState *)operator new(0x48uLL);
  *(_QWORD *)this = Concurrency::details::_CancellationTokenState::_CancellationTokenState(v3);
  return this;
}
