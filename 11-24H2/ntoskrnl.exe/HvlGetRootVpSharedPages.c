/*
 * XREFs of HvlGetRootVpSharedPages
 * Callers:
 *     HvlInitializeProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlGetRootVpSharedPages(unsigned int a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int16 v10; // bx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  v3 = a1;
  v15 = 0LL;
  LODWORD(v16) = 0;
  LODWORD(v13) = 0;
  v14 = 0LL;
  v6 = HvlpAcquireHypercallPage((__int64)&v14, 1, 0LL, 24LL, 0LL, 0LL, 0LL);
  v7 = HvlpAcquireHypercallPage((__int64)&v12, 2, 0LL, 4072LL);
  v8 = v13;
  v9 = v16;
  *v6 = HvlPartitionId;
  v6[1] = 589829LL;
  v6[2] = v3;
  v10 = HvcallInitiateHypercall(257LL, v9, v8);
  if ( !v10 )
  {
    *a2 = v7[1];
    *a3 = v7[2];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v12);
  HvlpReleaseHypercallPage((unsigned int *)&v14);
  return HvlpHvToNtStatus(v10);
}
