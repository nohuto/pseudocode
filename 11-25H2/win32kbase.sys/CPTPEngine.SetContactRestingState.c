/*
 * XREFs of ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 * Callers:
 *     ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?FindGestureAndMarkGesturingContactsAsNonResting@CPTPEngine@@AEAAXPEBUPTPInput@@@Z
 *     ?MarkRecentlyTrackedContactsAsNonResting@CPTPEngine@@AEAAXPEAUPTPInput@@PEBUCContactState@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?UpdateContactRestingState@CPTPEngine@@AEAAXUtagPOINT@@_KPEAUCContactState@@@Z
 * Callees:
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::SetContactRestingState(
        CPTPEngine *this,
        struct CContactState *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  unsigned int v6; // ecx
  __int128 v7; // [rsp+20h] [rbp-48h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  if ( a3 && *((_DWORD *)this + 6) )
  {
    v7 = 0LL;
    LODWORD(v7) = 5;
    v8 = v7;
    v9 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v8, a4);
    a3 = 0;
  }
  if ( (*(_DWORD *)a2 & 1) != 0 && (*(_DWORD *)a2 & 0x100u) >> 8 != a3 )
  {
    v6 = (a3 << 8) ^ *(_DWORD *)a2 & 0xFFFFFEFF;
    *(_DWORD *)a2 = v6;
    if ( (v6 & 0x100) != 0 )
    {
      ++*((_DWORD *)this + 775);
      --*((_DWORD *)this + 776);
    }
    else
    {
      *((_DWORD *)a2 + 1) |= 3u;
      ++*((_DWORD *)this + 776);
      --*((_DWORD *)this + 775);
    }
  }
}
