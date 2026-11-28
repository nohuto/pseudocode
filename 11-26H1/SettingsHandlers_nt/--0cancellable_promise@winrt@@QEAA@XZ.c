/*
 * XREFs of ??0cancellable_promise@winrt@@QEAA@XZ @ 0x1800DC2F8
 * Callers:
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180173B5C (--0-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVP.c)
 * Callees:
 *     ??0?$atomic@P6AXPEAX@Z@std@@QEAA@Q6AXPEAX@Z@Z @ 0x1800DB860 (--0-$atomic@P6AXPEAX@Z@std@@QEAA@Q6AXPEAX@Z@Z.c)
 */

__int64 __fastcall winrt::cancellable_promise::cancellable_promise(winrt::cancellable_promise *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  std::atomic<void (*)(void *)>::atomic<void (*)(void *)>(this);
  result = v1;
  *(_QWORD *)(v1 + 8) = 0LL;
  *(_BYTE *)(v1 + 16) = 0;
  return result;
}
