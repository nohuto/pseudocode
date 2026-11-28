/*
 * XREFs of USBPORT_Xdpc_iSetState @ 0x180022B20
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x180014530 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180014B30 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x18001C0D0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1800230A0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1800234D0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180023A30 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x180029114 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x1800291C0 (USBPORT_Xdpc_Enable.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 */

__int64 __fastcall USBPORT_Xdpc_iSetState(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 *v14; // r9
  __int64 v15; // r10

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    v8 = a3;
    *(_DWORD *)v7 = 812929912;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = a3;
    *(_QWORD *)(v7 + 24) = a4;
  }
  else
  {
    v8 = a3;
  }
  v9 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v9;
  v10 = 2 * v9;
  *(_DWORD *)(a2 + 8 * v10 + 324) = a3;
  *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v10 + 332) = a4;
  *(_DWORD *)(a2 + 316) = a4;
  if ( a4 == 7 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 846484344;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v8;
      *(_QWORD *)(v13 + 24) = a2 + 240;
    }
    if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
      USBPORT_Core_DecIoRequestCount(v15, v14, 1);
  }
  return *(unsigned int *)(a2 + 8 * v10 + 328);
}
