/*
 * XREFs of USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x18001C0D0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x18001E030 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1800230A0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1800234D0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180023A30 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_HcReset @ 0x18002AB0C (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002C710 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003E410 (USBPORT_AsyncTimerDpc.c)
 * Callees:
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteCodeExecutionTime(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned __int64 v9; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+5Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64) + 5984LL;
  v15 = 0;
  UserData.Ptr = v9;
  v14 = a5;
  *(_QWORD *)&UserData.Size = 20LL;
  v11 = a2;
  v12 = 24LL;
  v13 = a4;
  return EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME, 0LL, 3u, &UserData);
}
