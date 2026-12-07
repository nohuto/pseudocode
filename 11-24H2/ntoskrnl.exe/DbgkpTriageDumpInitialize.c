/*
 * XREFs of DbgkpTriageDumpInitialize
 * Callers:
 *     DbgkCaptureLiveDump
 * Callees:
 *     ExAllocatePoolWithTag
 *     memset_0
 */

__int64 __fastcall DbgkpTriageDumpInitialize(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  PVOID PoolWithTag; // rax

  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x6F98uLL, 'MWDT');
  *(_QWORD *)(a1 + 32) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset_0(PoolWithTag, 0, 0x6F98uLL);
    *(_DWORD *)(a1 + 40) = 0;
  }
  *a4 = DbgkpTriageDumpFillHeaders;
  a4[2] = DbgkpTriageDumpSnapData;
  a4[1] = DbgkpTriageDumpIsMemoryBlockPresent;
  a4[3] = DbgkpTriageDumpSaveState;
  a4[4] = DbgkpTriageDumpRestoreState;
  a4[5] = DbgkpTriageDumpWrite;
  return 0LL;
}
