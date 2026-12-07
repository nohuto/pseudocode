/*
 * XREFs of HvlMapDmaRanges
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlMapDmaRanges(unsigned int a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp+10h]
  __int64 v13; // [rsp+68h] [rbp+10h]

  *a3 = 0;
  v9 = 0LL;
  v10 = 0LL;
  LODWORD(v11) = 0;
  v6 = a1;
  do
  {
    v7 = HvlpAcquireHypercallPage((__int64)&v9, 1, 0LL, 0LL);
    LODWORD(v12) = 264;
    if ( v6 >= 0x100 )
    {
      v6 = 256;
    }
    memmove(v7, (const void *)(a2 + 16LL * (unsigned int)*a3), 16LL * v6);
    HIDWORD(v12) = v6 & 0xFFF;
    v13 = HvcallInitiateHypercall(v12, v11, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v9);
    if ( HvlpHvStatusIsInsufficientMemory(v13) )
    {
      LODWORD(result) = HvlpHandleInsufficientMemory(v13);
    }
    else
    {
      LODWORD(result) = HvlpHvToNtStatus(v13);
    }
    *a3 += WORD2(v13) & 0xFFF;
    v6 = a1 - *a3;
  }
  while ( (int)result >= 0 && v6 );
  return (unsigned int)result;
}
