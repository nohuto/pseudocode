/*
 * XREFs of ?W32kTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     W32AttachToEverySessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 */

void __fastcall W32kTraceLoggingEnableCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 2 )
  {
    v4[0] = a1;
    v4[1] = a4;
    W32AttachToEverySessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914_((__int64)v4);
  }
}
