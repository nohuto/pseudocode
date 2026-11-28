/*
 * XREFs of ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x18014A2A4
 * Callers:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18014B588 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ThreadFailureCache::~ThreadFailureCache(volatile signed __int32 **this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(this + 22));
  wil::details::shared_buffer::reset(this + 20);
}
