/*
 * XREFs of ?DoTPButtonWarpBack@CPTPEngine@@AEAA?AUtagPOINT@@PEAUPTPInput@@@Z
 * Callers:
 *     ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendRightDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 * Callees:
 *     ?CrossedTPButtonWarpBackThreshold@CPTPEngine@@AEAAHPEAUCContactState@@UtagPOINT@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendWarpbackTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@UtagPOINT@@1K@Z
 */

struct tagPOINT __fastcall CPTPEngine::DoTPButtonWarpBack(CPTPEngine *this, struct PTPInput *a2, _QWORD *a3)
{
  bool v3; // zf
  unsigned __int64 v6; // r14
  char *v7; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r9

  v3 = *((_DWORD *)this + 780) == 2;
  *(_QWORD *)a2 = *(_QWORD *)((char *)a3 + 28);
  if ( v3 )
  {
    v6 = *((_QWORD *)this + 12);
    v7 = (char *)this + 328 * *((unsigned int *)this + 770) + 1112;
    v8 = *a3 - *((_QWORD *)v7 + 15);
    if ( v8 < v6 * *((unsigned int *)this + 877) / 0x3E8
      && !CPTPEngine::CrossedTPButtonWarpBackThreshold(this, (struct CContactState *)v7, *(struct tagPOINT *)(v7 + 8))
      && (*(_DWORD *)(v10 + 28) != *((_DWORD *)v7 + 14) || *(_DWORD *)(v10 + 32) != *((_DWORD *)v7 + 15)) )
    {
      CBasePTPEngine::SendWarpbackTelemetry((__int64)this, 13, v9, *((_QWORD *)v7 + 7), 1000 * v8 / v6);
      CBasePTPEngine::SendMouseOutput((__int64)this, 5, *((_QWORD *)v7 + 7), v11);
      *(_QWORD *)a2 = *((_QWORD *)v7 + 7);
    }
  }
  return (struct tagPOINT)a2;
}
