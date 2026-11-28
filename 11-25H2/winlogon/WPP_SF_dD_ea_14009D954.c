/*
 * XREFs of WPP_SF_dD @ 0x14009D954
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009A6FC (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids, 128LL, &v5);
}
