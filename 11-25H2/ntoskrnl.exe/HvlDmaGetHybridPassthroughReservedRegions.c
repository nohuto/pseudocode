/*
 * XREFs of HvlDmaGetHybridPassthroughReservedRegions
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlDmaGetHybridPassthroughReservedRegions(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned __int16 v6; // bx
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int128 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  _BYTE v13[48]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[8144]; // [rsp+90h] [rbp-70h] BYREF

  v11 = 0LL;
  LODWORD(v12) = 0;
  LODWORD(v9) = 0;
  v10 = 0LL;
  v2 = HvlpAcquireHypercallPage((__int64)&v10, 1, (__int64)v13, 24LL, 0LL, 0LL, 0LL);
  v3 = HvlpAcquireHypercallPage((__int64)&v8, 2, (__int64)v14, 4072LL);
  *(_QWORD *)((char *)v2 + 12) = 0LL;
  *((_DWORD *)v2 + 5) = 0;
  v4 = v9;
  v5 = v12;
  *v2 = HvlPartitionId;
  *((_DWORD *)v2 + 2) = 589824;
  v6 = HvcallInitiateHypercall(257LL, v5, v4);
  if ( !v6 )
  {
    *(_QWORD *)a1 = *v3;
    *(_OWORD *)(a1 + 24) = *(_OWORD *)(v3 + 1);
    *(_OWORD *)(a1 + 40) = *(_OWORD *)(v3 + 3);
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v3 + 5);
    *(_OWORD *)(a1 + 72) = *(_OWORD *)(v3 + 7);
    *(_DWORD *)(a1 + 8) = 512;
    *(_QWORD *)(a1 + 16) = a1 + 24;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v8);
  HvlpReleaseHypercallPage((unsigned int *)&v10);
  return HvlpHvToNtStatus(v6);
}
