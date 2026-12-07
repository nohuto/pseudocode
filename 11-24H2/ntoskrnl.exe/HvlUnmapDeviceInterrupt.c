/*
 * XREFs of HvlUnmapDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlUnmapDeviceInterrupt(__int64 a1, __int128 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm0
  __int128 v8; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+30h] [rbp-78h]
  __int64 v10; // [rsp+38h] [rbp-70h]
  _BYTE v11[80]; // [rsp+40h] [rbp-68h] BYREF

  v9 = 0LL;
  LODWORD(v10) = 0;
  v8 = 0LL;
  v4 = HvlpAcquireHypercallPage((__int64)&v8, 1, (__int64)v11, 40LL);
  v5 = v10;
  *v4 = -1LL;
  v4[1] = a1;
  v6 = *a2;
  *((_DWORD *)v4 + 8) = 0;
  *((_OWORD *)v4 + 1) = v6;
  LOWORD(a1) = HvcallInitiateHypercall(125LL, v5, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v8);
  return HvlpHvToNtStatus(a1);
}
