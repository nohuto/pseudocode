/*
 * XREFs of TtmiAssignDevice
 * Callers:
 *     TtmpDispatchAssignDevice
 * Callees:
 *     TtmiLogDeviceToTerminalAssigned
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByDeviceId
 *     TtmpPublishDeviceEvent
 */

__int64 __fastcall TtmiAssignDevice(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // edi
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  v10 = 0LL;
  if ( TtmpFindDeviceByDeviceId(a1, a3, &v10) )
  {
    v7 = v10;
    v8 = v10;
    *(_DWORD *)(v10 + 596) = *(_DWORD *)(v6 + 28);
    TtmpPublishDeviceEvent(a1, 0LL, v8, 4);
    TtmiLogDeviceToTerminalAssigned(*(_DWORD *)(v7 + 596), a3);
    *(_DWORD *)(v7 + 600) |= 0x60u;
    TtmiScheduleSessionWorker(a1, 1);
  }
  else
  {
    v4 = -1073741275;
    TtmiLogError("TtmiAssignDevice", 1125, -1, -1073741275);
  }
  return v4;
}
