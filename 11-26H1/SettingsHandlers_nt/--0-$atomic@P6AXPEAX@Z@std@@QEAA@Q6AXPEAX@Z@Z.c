/*
 * XREFs of ??0?$atomic@P6AXPEAX@Z@std@@QEAA@Q6AXPEAX@Z@Z @ 0x1800DB860
 * Callers:
 *     ??0cancellable_promise@winrt@@QEAA@XZ @ 0x1800DC2F8 (--0cancellable_promise@winrt@@QEAA@XZ.c)
 * Callees:
 *     ??$?0PEAXUprocess_heap_deleter@wil@@@?$__compressed_pair@PEAXUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAPEAX$$QEAUprocess_heap_deleter@wil@@@Z @ 0x1800125AC (--$-0PEAXUprocess_heap_deleter@wil@@@-$__compressed_pair@PEAXUprocess_heap_deleter@wil@@@wistd@@.c)
 */

__int64 __fastcall std::atomic<void (*)(void *)>::atomic<void (*)(void *)>(_QWORD *a1)
{
  __int64 v1; // rcx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 0LL;
  wistd::__compressed_pair<void *,wil::process_heap_deleter>::__compressed_pair<void *,wil::process_heap_deleter>(
    a1,
    v3);
  return v1;
}
