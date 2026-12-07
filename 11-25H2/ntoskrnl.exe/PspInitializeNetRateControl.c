/*
 * XREFs of PspInitializeNetRateControl
 * Callers:
 *     PspInitPhase1
 * Callees:
 *     ExRegisterHost
 */

char __fastcall PspInitializeNetRateControl(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v4; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+28h] [rbp-38h]
  _QWORD v6[6]; // [rsp+30h] [rbp-30h] BYREF

  v6[0] = 65540LL;
  v6[2] = 1LL;
  v5 = 0LL;
  v6[1] = &v4;
  v2 = 1;
  v6[3] = 0LL;
  v4 = 1;
  v6[4] = 0LL;
  if ( (int)ExRegisterHost(&PspNetRateControlExtensionHost, a2, (__int64)v6) < 0 )
  {
    PspNetRateControlExtensionHost = 0LL;
    return 0;
  }
  return v2;
}
