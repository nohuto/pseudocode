/*
 * XREFs of PspProcessUserCopyAttribute
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspProcessUserCopyAttribute(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // r14
  int v6; // r15d
  volatile void *v7; // rsi
  volatile void *v8; // rdx
  size_t v9; // r8

  v5 = 32LL * *(unsigned int *)(a3 + 592);
  *(_OWORD *)(v5 + a3 + 560) = *(_OWORD *)a1;
  *(_OWORD *)(v5 + a3 + 576) = *(_OWORD *)(a1 + 16);
  ++*(_DWORD *)(a3 + 592);
  if ( (*(_DWORD *)a1 & 0x40000) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 8) - (((unsigned __int8)*(_DWORD *)(a1 + 8) - 1) & 7);
    v7 = (volatile void *)(a3 + *(unsigned int *)(a3 + 596) + 600LL);
    v8 = *(volatile void **)(a1 + 16);
    v9 = *(_QWORD *)(a1 + 8);
    if ( a2 )
    {
      RtlCopyFromUser(v7, v8, v9);
    }
    else
    {
      RtlCopyVolatileMemory(v7, v8, v9);
    }
    *(_QWORD *)(v5 + a3 + 576) = v7;
    *(_DWORD *)(a3 + 596) += v6 + 7;
  }
  return 0LL;
}
