/*
 * XREFs of HvlHvDebuggerPowerHandler
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlHvDebuggerPowerHandler(char a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  unsigned __int16 v4; // bx
  __int128 v6; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+30h] [rbp-78h]
  __int64 v8; // [rsp+38h] [rbp-70h]
  _BYTE v9[80]; // [rsp+40h] [rbp-68h] BYREF

  v7 = 0LL;
  LODWORD(v8) = 0;
  v6 = 0LL;
  v2 = HvlpAcquireHypercallPage((__int64)&v6, 1, (__int64)v9, 40LL);
  v3 = v8;
  *(_DWORD *)v2 = 10;
  *((_BYTE *)v2 + 8) = a1;
  v4 = HvcallInitiateHypercall(111LL, v3, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v6);
  return HvlpHvToNtStatus(v4);
}
