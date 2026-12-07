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

_DWORD *__fastcall MiAllocateHotPatchRecord(int a1, int a2, int a3, const void **a4, int a5)
{
  _DWORD *Pool; // rax
  _DWORD *v10; // rbx

  Pool = MiAllocatePool(0x100uLL, *(unsigned __int16 *)a4 + 56LL, 1883794765);
  v10 = Pool;
  if ( Pool )
  {
    Pool[9] = a5;
    Pool[6] = a1;
    Pool[7] = a2;
    Pool[8] = a3;
    *((_WORD *)Pool + 20) = *(_WORD *)a4;
    *((_WORD *)Pool + 21) = *(_WORD *)a4;
    *((_QWORD *)Pool + 6) = Pool + 14;
    memmove(Pool + 14, a4[1], *(unsigned __int16 *)a4);
  }
  return v10;
}
