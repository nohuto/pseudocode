/*
 * XREFs of ?SendRightDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?DoTPButtonWarpBack@CPTPEngine@@AEAA?AUtagPOINT@@PEAUPTPInput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendPositionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_POSITION@@UtagPOINT@@@Z
 */

void __fastcall CPTPEngine::SendRightDownFromPhysical(CPTPEngine *a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  __int64 v7; // r9
  struct tagPOINT v8; // r8
  char v9; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)a1 + 842) |= 0x100u;
  if ( (*((_DWORD *)a1 + 842) & 0x10) == 0 )
  {
    CBasePTPEngine::SendLastActionTelemetry((__int64)a1, a4, (__int64)a3, a4);
    if ( a3 )
    {
      CBasePTPEngine::SendPositionTelemetry((__int64)a1, 1, *a3, v7);
    }
    v8 = *(struct tagPOINT *)((char *)a2 + 28);
    if ( (*((_DWORD *)a1 + 898) & 0x200) != 0 )
    {
      v8 = **(struct tagPOINT **)&CPTPEngine::DoTPButtonWarpBack(a1, (struct PTPInput *)&v9, a2);
    }
    CPTPEngine::SendMouseDownAtPoint((struct tagPOINT *)a1, 8, v8, 0LL);
  }
}
