/*
 * XREFs of CmpVolumeContextCreate
 * Callers:
 *     CmpVolumeManagerGetContextForFile
 * Callees:
 *     CmpVolumeContextCleanup
 *     CmpVolumeContextStart
 *     CmSiAllocateMemory
 *     CmSiFreeMemory
 *     memset_0
 */

__int64 __fastcall CmpVolumeContextCreate(__int64 a1, void *a2, __int64 *a3)
{
  PVOID Memory; // rax
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // esi

  Memory = CmSiAllocateMemory(0x48uLL, '98MC');
  v6 = 0;
  v7 = (__int64)Memory;
  if ( Memory )
  {
    memset_0(Memory, 0, 0x48uLL);
    *(_QWORD *)(v7 + 24) = 1LL;
    v9 = CmpVolumeContextStart(v7, v8, a2);
    if ( v9 < 0 )
    {
      CmpVolumeContextCleanup(v7);
      CmSiFreeMemory((PPRIVILEGE_SET)v7);
      return (unsigned int)v9;
    }
    else
    {
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
