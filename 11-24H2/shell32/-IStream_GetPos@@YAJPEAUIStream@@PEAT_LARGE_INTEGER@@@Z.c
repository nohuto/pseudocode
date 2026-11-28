/*
 * XREFs of ?IStream_GetPos@@YAJPEAUIStream@@PEAT_LARGE_INTEGER@@@Z @ 0x180197F90
 * Callers:
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1804ADF10 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IStream_GetPos(struct IStream *a1, union _LARGE_INTEGER *a2)
{
  return ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, union _LARGE_INTEGER *))a1->lpVtbl->Seek)(
           a1,
           0LL,
           1LL,
           a2);
}
