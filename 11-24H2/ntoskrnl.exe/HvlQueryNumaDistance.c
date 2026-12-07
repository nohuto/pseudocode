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
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int16 v11; // ax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]

  v3 = a2;
  v4 = a1;
  v18 = 0LL;
  LODWORD(v19) = 0;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v6 = HvlpAcquireHypercallPage((__int64)&v17, 1, 0LL, 8LL, 0LL, 0LL, 0LL);
  v7 = HvlpAcquireHypercallPage((__int64)&v15, 2, 0LL, 8LL);
  v8 = KeNodeBlock[v3];
  *v6 = *(_DWORD *)(KeNodeBlock[*(unsigned __int16 *)(KeNodeBlock[v4] + 2)] + 4);
  v9 = v19;
  v10 = v16;
  v6[1] = *(_DWORD *)(KeNodeBlock[*(unsigned __int16 *)(v8 + 2)] + 4);
  v11 = HvcallInitiateHypercall(120LL, v9, v10);
  if ( v11 )
  {
    v12 = -1LL;
  }
  else
  {
    v12 = *v7;
  }
  *a3 = v12;
  v13 = v11 != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v15);
  HvlpReleaseHypercallPage((unsigned int *)&v17);
  return v13;
}
