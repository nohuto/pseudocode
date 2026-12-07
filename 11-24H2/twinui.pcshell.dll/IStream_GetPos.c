/*
 * XREFs of ?IStream_GetPos@@YAJPEAUIStream@@PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IStream_GetPos(struct IStream *a1, union _LARGE_INTEGER *a2)
{
  return ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, union _LARGE_INTEGER *))a1->lpVtbl->Seek)(
           a1,
           0LL,
           1LL,
           a2);
}
