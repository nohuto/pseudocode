/*
 * XREFs of HvlQueryNumaDistance
 * Callers:
 *     KiComputeNumaCosts
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlQueryNumaDistance(unsigned __int16 a1, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  _DWORD *v6; // rbx
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int16 v10; // ax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]

  v3 = a2;
  v4 = a1;
  v17 = 0LL;
  LODWORD(v18) = 0;
  LODWORD(v15) = 0;
  v16 = 0LL;
  v6 = HvlpAcquireHypercallPage((__int64)&v16, 1, 0LL, 8LL, 0LL, 0LL, 0LL);
  v7 = HvlpAcquireHypercallPage((__int64)&v14, 2, 0LL, 8LL);
  *v6 = *(_DWORD *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + v4) + 2LL)) + 4LL);
  v8 = v18;
  v9 = v15;
  v6[1] = *(_DWORD *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + v3) + 2LL)) + 4LL);
  v10 = HvcallInitiateHypercall(120LL, v8, v9);
  if ( v10 )
  {
    v11 = -1LL;
  }
  else
  {
    v11 = *v7;
  }
  *a3 = v11;
  v12 = v10 != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v14);
  HvlpReleaseHypercallPage((unsigned int *)&v16);
  return v12;
}
