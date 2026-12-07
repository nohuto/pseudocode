/*
 * XREFs of KeCreateCpuPartition
 * Callers:
 *     PsCreateCpuPartition
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall KeCreateCpuPartition(_QWORD *a1, int a2)
{
  __int16 v2; // bx
  size_t v5; // rbp
  _WORD *Pool2; // rax
  unsigned int v7; // edi
  _WORD *v8; // rsi

  v2 = KiMaximumGroups;
  v5 = 8LL * (unsigned __int16)KiMaximumGroups;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 120, 'uCiK');
  v7 = 0;
  v8 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = Pool2 + 56;
    Pool2[56] = 1;
    Pool2[57] = v2;
    *((_DWORD *)Pool2 + 29) = 0;
    memset_0(Pool2 + 60, 0, v5);
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 3) = v8 + 8;
    *((_QWORD *)v8 + 2) = v8 + 8;
    *((_QWORD *)v8 + 4) = a1;
    memset_0(v8 + 20, 0, 0x40uLL);
    *((_QWORD *)v8 + 8) = v8 + 20;
    *((_QWORD *)v8 + 7) = KiAvailableCpusWorkItemCallbackWrapper;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 11) = KiAvailableCpusPartitionWorkItemCallback;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_DWORD *)v8 + 20) = 0;
    *((_QWORD *)v8 + 12) = v8;
    *((_DWORD *)v8 + 26) = a2;
    *a1 = v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
