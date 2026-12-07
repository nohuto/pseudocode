/*
 * XREFs of ??1CPTPEngine@@UEAA@XZ
 * Callers:
 *     ??_GCPTPEngine@@UEAAPEAXI@Z
 * Callees:
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::~CPTPEngine(CPTPEngine *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  *(_QWORD *)this = &CPTPEngine::`vftable';
  v5 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  CBasePTPEngine::SendTelemetryOutput((__int64)this, 2, (__int64)&v5, a4);
  *(_QWORD *)this = &IPTPEngine::`vftable';
}
