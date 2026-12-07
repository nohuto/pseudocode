/*
 * XREFs of PspInitializeDesktopActivityModeratorCallouts
 * Callers:
 *     PspInitPhase1
 * Callees:
 *     ExRegisterHost
 */

__int64 __fastcall PspInitializeDesktopActivityModeratorCallouts(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-40h] BYREF
  __int64 v4; // [rsp+28h] [rbp-38h]
  _QWORD v5[6]; // [rsp+30h] [rbp-30h] BYREF

  v5[0] = 65543LL;
  v4 = 0LL;
  v5[1] = &v3;
  v5[3] = 0LL;
  v5[4] = 0LL;
  v5[2] = 512LL;
  v3 = 1;
  result = ExRegisterHost(&PspDamExtensionHost, a2, (__int64)v5);
  if ( (int)result < 0 )
  {
    PspDamExtensionHost = 0LL;
  }
  return result;
}
