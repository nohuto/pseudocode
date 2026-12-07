/*
 * XREFs of MiAllocateHotPatchRecord
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MmRegisterHotPatches
 * Callees:
 *     memmove
 *     MiAllocatePool
 */

__int64 __fastcall MiAllocateHotPatchRecord(int a1, int a2, int a3, const void **a4, int a5)
{
  __int64 Pool; // rax
  __int64 v10; // rbx

  Pool = MiAllocatePool(0x100uLL, *(unsigned __int16 *)a4 + 56LL);
  v10 = Pool;
  if ( Pool )
  {
    *(_DWORD *)(Pool + 36) = a5;
    *(_DWORD *)(Pool + 24) = a1;
    *(_DWORD *)(Pool + 28) = a2;
    *(_DWORD *)(Pool + 32) = a3;
    *(_WORD *)(Pool + 40) = *(_WORD *)a4;
    *(_WORD *)(Pool + 42) = *(_WORD *)a4;
    *(_QWORD *)(Pool + 48) = Pool + 56;
    memmove((void *)(Pool + 56), a4[1], *(unsigned __int16 *)a4);
  }
  return v10;
}
