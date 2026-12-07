/*
 * XREFs of PoRegisterSystemState
 * Callers:
 *     <none>
 * Callees:
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopApplyLegacyPowerRequestFlags
 *     PopDiagTraceRegisterSystemState
 *     PopGetLegacyPowerRequestFlags
 *     PopPowerRequestCreateCommon
 *     PoSetSystemState
 */

PVOID __stdcall PoRegisterSystemState(PVOID StateHandle, EXECUTION_STATE Flags)
{
  _DWORD *v2; // rbx
  int v5; // eax
  _QWORD *v6; // rsi
  int v8; // eax
  char LegacyPowerRequestFlags; // al
  char v10; // dl
  _DWORD *v11; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  v2 = 0LL;
  if ( (Flags & 0x7FFFFFF8) == 0 )
  {
    if ( (int)Flags > 0 )
    {
      PoSetSystemState(Flags);
    }
    else
    {
      PopDiagTraceRegisterSystemState(Flags, (__int64)StateHandle);
      v2 = StateHandle;
      v11 = StateHandle;
      if ( StateHandle
        || (v5 = PoCaptureReasonContext(0LL, 0, 0LL, 1, 0LL, (__int64 *)&P), v6 = P, v5 >= 0)
        && (v8 = PopPowerRequestCreateCommon(P, 0, &v11), v2 = v11, v8 >= 0) )
      {
        LegacyPowerRequestFlags = PopGetLegacyPowerRequestFlags(v2, Flags, 0LL);
        PopApplyLegacyPowerRequestFlags(v2, v10, LegacyPowerRequestFlags);
      }
      else if ( v6 )
      {
        PoDestroyReasonContext(v6);
      }
    }
  }
  return v2;
}
