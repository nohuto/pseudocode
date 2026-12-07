/*
 * XREFs of RaidAllocateAddressMapping
 * Callers:
 *     NvmeGetDeviceBaseEx
 *     StorpGetDeviceBase2
 *     StorPortGetDeviceBase
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaidAllocateAddressMapping(_QWORD *a1, __int64 a2, __int64 a3, int a4, int a5, void *a6)
{
  _DWORD *Pool; // rax
  _DWORD *v11; // rdx
  __int64 result; // rax

  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x28uLL, 0x4D416152u, a6);
  v11 = Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  *(_QWORD *)Pool = *a1;
  *a1 = Pool;
  Pool[8] = a5;
  result = 0LL;
  *((_QWORD *)v11 + 3) = a2;
  *((_QWORD *)v11 + 1) = a3;
  v11[4] = a4;
  return result;
}
