/*
 * XREFs of HvlpDmaSlowFlushDeviceDomainVaList
 * Callers:
 *     HvlDmaFlushDeviceDomainVaList
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlDmaFlushDeviceDomain
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlpDmaSlowFlushDeviceDomainVaList(int *a1, unsigned int a2, void *a3, char a4)
{
  __int64 v4; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned __int16 v11; // bx
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v4 = a2;
  v13 = 0LL;
  v14 = 0LL;
  LODWORD(v15) = 0;
  v8 = HvlpAcquireHypercallPage((__int64)&v13, 5, 0LL, 0LL);
  v9 = v8;
  if ( !v8 )
  {
    return HvlDmaFlushDeviceDomain(a1, 0LL);
  }
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  *v8 = -1LL;
  *((_DWORD *)v8 + 4) = v8[2] & 0xFFFFFFF0 | 1;
  *((_DWORD *)v8 + 5) = *a1;
  if ( a4 )
  {
    memmove(v8 + 4, a3, 8 * v4);
    *((_DWORD *)v9 + 6) |= 1u;
  }
  else
  {
    HvlpCopyFlushVaList(v4, (__int64 *)a3, 0, (__int64)(v8 + 4));
  }
  LODWORD(v12) = 209;
  HIDWORD(v12) = v4 & 0xFFF;
  v11 = HvcallInitiateHypercall(v12, v15, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v13);
  return HvlpHvToNtStatus(v11);
}
