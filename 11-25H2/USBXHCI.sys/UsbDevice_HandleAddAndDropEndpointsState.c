/*
 * XREFs of UsbDevice_HandleAddAndDropEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     TR_ReAllocateTransferRingSegmentsForOffload
 *     TR_SetClientAddressesForOffload
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetConfigureRequestStatus
 *     WPP_RECORDER_SF_dd
 */

void __fastcall UsbDevice_HandleAddAndDropEndpointsState(__int64 a1, __int64 a2)
{
  unsigned int *v4; // rsi
  unsigned int i; // r14d
  __int64 j; // rdi
  __int64 v7; // rax
  int TransferRingSegmentsForOffload; // edi
  USHORT v9; // r9
  __int64 v10; // rcx
  char v11[4]; // [rsp+28h] [rbp-20h]
  char v12[4]; // [rsp+30h] [rbp-18h]

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL) == 1 )
  {
    v4 = *(unsigned int **)(a2 + 88);
    for ( i = 0; i < *(_DWORD *)(a2 + 84); ++i )
    {
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= *(_DWORD *)(a2 + 24) )
        {
          goto LABEL_15;
        }
        v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * j),
               off_140071068);
        if ( *(unsigned __int8 *)(v7 + 106) == *((_WORD *)v4 + 2) )
        {
          break;
        }
      }
      if ( *(_QWORD *)((char *)v4 + 82) )
      {
        TransferRingSegmentsForOffload = TR_SetClientAddressesForOffload(
                                           *(_QWORD *)(v7 + 96),
                                           *(PHYSICAL_ADDRESS *)((char *)v4 + 82),
                                           *(_QWORD *)((char *)v4 + 90),
                                           *(PHYSICAL_ADDRESS *)((char *)v4 + 98),
                                           *(_QWORD *)((char *)v4 + 106));
        if ( TransferRingSegmentsForOffload < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_13;
          }
          v9 = 61;
          goto LABEL_12;
        }
      }
      else
      {
        TransferRingSegmentsForOffload = TR_ReAllocateTransferRingSegmentsForOffload(*(_QWORD *)(v7 + 96));
        if ( TransferRingSegmentsForOffload < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v9 = 62;
LABEL_12:
            *(_DWORD *)v12 = TransferRingSegmentsForOffload;
            *(_DWORD *)v11 = *(unsigned __int8 *)(a1 + 143);
            WPP_RECORDER_SF_dd(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              0xCu,
              v9,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
              *(_DWORD *)v11,
              *(_DWORD *)v12);
          }
LABEL_13:
          UsbDevice_SetConfigureRequestStatus(a1, TransferRingSegmentsForOffload);
          UsbDevice_QueueConfigureEndpointEvent(v10, 2LL);
          return;
        }
      }
LABEL_15:
      v4 = (unsigned int *)((char *)v4 + *v4);
    }
  }
  TransferRingSegmentsForOffload = UsbDevice_InitializeInputContextForAddDropEndpoints(a1, a2, 0);
  if ( TransferRingSegmentsForOffload < 0 )
  {
    goto LABEL_13;
  }
  UsbDevice_SendConfigureEndpointCommand(a1, 0);
}
