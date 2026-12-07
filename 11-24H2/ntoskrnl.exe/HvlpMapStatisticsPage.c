/*
 * XREFs of HvlpMapStatisticsPage
 * Callers:
 *     HvlpEnableNextLogicalProcessor
 *     HvlPhase1Initialize
 *     HvlpInitializeBootProcessor
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpMapStatisticsPage(int a1, _OWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  __int128 v12; // [rsp+28h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h]
  __int128 v14; // [rsp+48h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-11h]
  _BYTE v17[16]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v18[48]; // [rsp+78h] [rbp+7h] BYREF

  v15 = 0LL;
  LODWORD(v16) = 0;
  LODWORD(v13) = 0;
  v14 = 0LL;
  v6 = HvlpAcquireHypercallPage((__int64)&v14, 1, (__int64)v18, 24LL, 0LL, 0LL, 0LL);
  v7 = HvlpAcquireHypercallPage((__int64)&v12, 2, (__int64)v17, 8LL);
  v8 = v13;
  v9 = v16;
  v10 = v7;
  *(_OWORD *)(v6 + 1) = *a2;
  *(_DWORD *)v6 = a1;
  LOWORD(v6) = HvcallInitiateHypercall(108LL, v9, v8);
  *a3 = *v10 << 12;
  HvlpReleaseHypercallPage((unsigned int *)&v12);
  HvlpReleaseHypercallPage((unsigned int *)&v14);
  return (_WORD)v6 != 0 ? 0xC0000001 : 0;
}
