/*
 * XREFs of HvlGetDeviceCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlGetDeviceCapabilities(_WORD *a1, _OWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // r8
  unsigned __int16 v7; // bx
  __int128 v9; // [rsp+28h] [rbp-59h] BYREF
  __int64 v10; // [rsp+38h] [rbp-49h]
  __int64 v11; // [rsp+40h] [rbp-41h]
  __int128 v12; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13; // [rsp+58h] [rbp-29h]
  __int64 v14; // [rsp+60h] [rbp-21h]
  _BYTE v15[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v16[48]; // [rsp+88h] [rbp+7h] BYREF

  v13 = 0LL;
  LODWORD(v14) = 0;
  v10 = 0LL;
  *a2 = 0LL;
  LODWORD(v11) = 0;
  v12 = 0LL;
  v4 = HvlpAcquireHypercallPage((__int64)&v12, 1, (__int64)v16, 24LL, 0LL, 0LL, v10);
  v5 = HvlpAcquireHypercallPage((__int64)&v9, 2, (__int64)v15, 16LL);
  v4[1] = 0LL;
  v4[2] = 0LL;
  v6 = v11;
  *v4 = 0x4000000000000000LL;
  *((_WORD *)v4 + 1) = a1[4];
  *(_WORD *)v4 = a1[6];
  *((_WORD *)v4 + 3) ^= (a1[5] ^ *((_WORD *)v4 + 3)) & 3;
  v7 = HvcallInitiateHypercall(170LL, v14, v6);
  if ( !v7 )
  {
    *a2 = *(_OWORD *)v5;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v9);
  HvlpReleaseHypercallPage((unsigned int *)&v12);
  return HvlpHvToNtStatus(v7);
}
