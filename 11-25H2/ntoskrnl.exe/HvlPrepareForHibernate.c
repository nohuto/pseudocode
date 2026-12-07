/*
 * XREFs of HvlPrepareForHibernate
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlPrepareForHibernate(__int128 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v9; // r14d
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int128 v12; // xmm0
  _QWORD *v13; // rsi
  __int128 v14; // xmm1
  __int64 v15; // r8
  __int64 v16; // rdx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]
  __int64 v25; // [rsp+58h] [rbp-8h]

  v24 = 0LL;
  LODWORD(v25) = 0;
  LODWORD(v22) = 0;
  v9 = 0;
  v23 = 0LL;
  v10 = HvlpAcquireHypercallPage((__int64)&v23, 1, 0LL, 88LL, 0LL, 0LL, 0LL);
  v11 = HvlpAcquireHypercallPage((__int64)&v21, 2, 0LL, 32LL);
  v12 = *a1;
  v13 = v11;
  v14 = a1[1];
  v15 = v22;
  v16 = v25;
  *(_DWORD *)((char *)v10 + 81) = 0;
  *(_WORD *)((char *)v10 + 85) = 0;
  *((_BYTE *)v10 + 87) = 0;
  *(_OWORD *)v10 = v12;
  *((_BYTE *)v10 + 80) = 0;
  v17 = a1[2];
  *((_OWORD *)v10 + 1) = v14;
  v18 = a1[3];
  *((_OWORD *)v10 + 2) = v17;
  v19 = a1[4];
  *((_OWORD *)v10 + 3) = v18;
  *((_OWORD *)v10 + 4) = v19;
  if ( (unsigned __int16)HvcallInitiateHypercall(134LL, v16, v15) )
  {
    v9 = -1073741823;
  }
  else
  {
    *a2 = *v13;
    *a3 = v13[1];
    *a4 = v13[2];
    *a5 = v13[3];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v21);
  HvlpReleaseHypercallPage((unsigned int *)&v23);
  return v9;
}
