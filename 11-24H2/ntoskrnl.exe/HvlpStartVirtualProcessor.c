/*
 * XREFs of HvlpStartVirtualProcessor
 * Callers:
 *     HvlHalStartVirtualProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpStartVirtualProcessor(unsigned int a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm0
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v10 = 0LL;
  LODWORD(v11) = 0;
  v9 = 0LL;
  v4 = HvlpAcquireHypercallPage((__int64)&v9, 1, 0LL, 240LL);
  v5 = v11;
  *v4 = -1LL;
  v4[1] = a1;
  v4 += 2;
  *(_OWORD *)v4 = *a2;
  *((_OWORD *)v4 + 1) = a2[1];
  *((_OWORD *)v4 + 2) = a2[2];
  *((_OWORD *)v4 + 3) = a2[3];
  *((_OWORD *)v4 + 4) = a2[4];
  *((_OWORD *)v4 + 5) = a2[5];
  *((_OWORD *)v4 + 6) = a2[6];
  v4 += 16;
  v6 = a2[7];
  a2 += 8;
  *((_OWORD *)v4 - 1) = v6;
  *(_OWORD *)v4 = *a2;
  *((_OWORD *)v4 + 1) = a2[1];
  *((_OWORD *)v4 + 2) = a2[2];
  *((_OWORD *)v4 + 3) = a2[3];
  *((_OWORD *)v4 + 4) = a2[4];
  *((_OWORD *)v4 + 5) = a2[5];
  v7 = (unsigned __int16)HvcallInitiateHypercall(153LL, v5, 0LL) != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v9);
  return v7;
}
