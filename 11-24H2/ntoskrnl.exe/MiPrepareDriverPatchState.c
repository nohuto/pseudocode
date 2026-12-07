/*
 * XREFs of MiPrepareDriverPatchState
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLockAndMapEntireDriver
 *     MiLockPatchIatForDV
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAllocatePool
 */

__int64 __fastcall MiPrepareDriverPatchState(__int64 *a1, __int64 a2)
{
  PVOID Pool; // rcx
  __int64 v6; // rcx

  Pool = MiAllocatePool(0x40uLL, 8 * ((*((_DWORD *)a1 + 6) >> 6) + (unsigned int)((a1[3] & 0x3F) != 0)), 1296191556);
  if ( !Pool )
  {
    return 3221225626LL;
  }
  a1[4] = *((unsigned int *)a1 + 6);
  a1[5] = (__int64)Pool;
  v6 = *a1;
  *((_DWORD *)a1 + 24) = 0;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(v6 + 48)) )
  {
    *((_DWORD *)a1 + 24) |= 2u;
  }
  a1[2] = a2;
  return 0LL;
}
