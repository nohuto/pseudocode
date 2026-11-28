/*
 * XREFs of ??$?0PEAXUprocess_heap_deleter@wil@@@?$__compressed_pair@PEAXUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAPEAX$$QEAUprocess_heap_deleter@wil@@@Z @ 0x1800125AC
 * Callers:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x1800132CC (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$atomic@P6AXPEAX@Z@std@@QEAA@Q6AXPEAX@Z@Z @ 0x1800DB860 (--0-$atomic@P6AXPEAX@Z@std@@QEAA@Q6AXPEAX@Z@Z.c)
 *     ??0?$atomic@_K@std@@QEAA@_K@Z @ 0x1800DB888 (--0-$atomic@_K@std@@QEAA@_K@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__compressed_pair<void *,wil::process_heap_deleter>::__compressed_pair<void *,wil::process_heap_deleter>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  return a1;
}
