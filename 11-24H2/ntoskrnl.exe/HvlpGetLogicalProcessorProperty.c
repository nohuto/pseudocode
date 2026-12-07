/*
 * XREFs of HvlpGetLogicalProcessorProperty
 * Callers:
 *     HvlLpGetLogicalProcessorHwId
 *     HvlLpGetMachineCheckContext
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpGetLogicalProcessorProperty(int a1, int a2, _OWORD *a3)
{
  unsigned int v6; // r14d
  _DWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  _OWORD *v11; // r12
  __int128 v12; // xmm1
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]

  v17 = 0LL;
  LODWORD(v18) = 0;
  LODWORD(v15) = 0;
  v6 = 0;
  v16 = 0LL;
  v7 = HvlpAcquireHypercallPage((__int64)&v16, 1, 0LL, 8LL, 0LL, 0LL, 0LL);
  v8 = HvlpAcquireHypercallPage((__int64)&v14, 2, 0LL, 32LL);
  v9 = v15;
  v10 = v18;
  v11 = v8;
  *v7 = a1;
  v7[1] = a2;
  if ( (unsigned __int16)HvcallInitiateHypercall(122LL, v10, v9) )
  {
    v6 = -1073741823;
  }
  else
  {
    v12 = v11[1];
    *a3 = *v11;
    a3[1] = v12;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v14);
  HvlpReleaseHypercallPage((unsigned int *)&v16);
  return v6;
}
