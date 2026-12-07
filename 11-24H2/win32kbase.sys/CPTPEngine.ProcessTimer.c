/*
 * XREFs of ?ProcessTimer@CPTPEngine@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

__int64 __fastcall CPTPEngine::ProcessTimer(struct tagPOINT *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r9
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  this[418].x = 0;
  CPTPEngine::CancelMouseUpTimer(this, 1, a3, a4);
  if ( !(unsigned int)CPTPEngine::IsTouchpadActive((CPTPEngine *)this) )
  {
    this[421].x |= 0x2000000u;
    v9 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 9, (__int64)&v7, v5);
  }
  return 0LL;
}
