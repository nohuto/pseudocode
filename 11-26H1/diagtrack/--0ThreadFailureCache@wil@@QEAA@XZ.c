/*
 * XREFs of ??0ThreadFailureCache@wil@@QEAA@XZ @ 0x18014A364
 * Callers:
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18014A2D0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180149E0C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

wil::ThreadFailureCache *__fastcall wil::ThreadFailureCache::ThreadFailureCache(wil::ThreadFailureCache *this)
{
  _QWORD *v2; // rcx
  struct wil::CallContextInfo *v3; // r8

  *(_QWORD *)this = &wil::ThreadFailureCache::`vftable';
  v2 = (_QWORD *)((char *)this + 8);
  v2[19] = 0LL;
  v2[20] = 0LL;
  memset_0(v2, 0, 0x98uLL);
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::ThreadFailureCache *)((char *)this + 176),
    this,
    v3);
  return this;
}
