/*
 * XREFs of WPP_SF_Di @ 0x1400894E8
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140080A04 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Di(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, 168LL, &v5);
}
