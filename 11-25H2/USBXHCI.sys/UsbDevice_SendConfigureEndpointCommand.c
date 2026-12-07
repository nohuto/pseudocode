/*
 * XREFs of UsbDevice_SendConfigureEndpointCommand
 * Callers:
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     Command_SendCommand
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 *     WPP_RECORDER_SF_dd
 */

void __fastcall UsbDevice_SendConfigureEndpointCommand(__int64 a1, int a2)
{
  __int64 v3; // r15
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // r10
  int DeviceSpeed; // eax
  __int64 v10; // rdx
  _DWORD *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // r10
  unsigned int v18; // eax
  __int64 (__fastcall *v19)(); // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // eax
  char v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27[4]; // [rsp+30h] [rbp-28h]

  v3 = a1 + 464;
  memset((void *)(a1 + 464), 0, 0x60uLL);
  v5 = 0;
  v6 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v8 + 744) & 0x20000000LL) == 0 )
  {
    goto LABEL_22;
  }
  DeviceSpeed = UsbDevice_GetDeviceSpeedEx(
                  (_DWORD *)a1,
                  (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 104LL) & 4) != 0 ? 0x20 : 0);
  if ( !DeviceSpeed )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x200000;
    goto LABEL_21;
  }
  v12 = DeviceSpeed - 1;
  if ( !v12 )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x100000;
    goto LABEL_21;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x300000;
    goto LABEL_21;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x400000;
    goto LABEL_21;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x500000;
    goto LABEL_21;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x600000;
    goto LABEL_21;
  }
  if ( v16 == 1 )
  {
    v18 = *(_DWORD *)(v10 + v7 + 32) & 0xFF0FFFFF | 0x700000;
LABEL_21:
    *(_DWORD *)(v10 + v7 + 32) = v18;
    goto LABEL_22;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v27 = UsbDevice_GetDeviceSpeedEx(v11);
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v17 + 72),
      2u,
      0xCu,
      0x3Cu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_DWORD *)v27);
  }
LABEL_22:
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    if ( a2 != 1 )
    {
      UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
      UsbDevice_QueueConfigureEndpointEvent(v20, 2LL);
      return;
    }
    v19 = UsbDevice_DropEndpointsCompletion;
  }
  else
  {
    v19 = UsbDevice_EndpointsConfigureCompletion;
  }
  *(_QWORD *)(a1 + 504) = v19;
  v21 = a1 + 648;
  v22 = *(_DWORD *)(a1 + 500) & 0xFFFF31FF;
  *(_QWORD *)(a1 + 512) = a1;
  *(_DWORD *)(a1 + 500) = v22 | 0x3000;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v23 = *(_BYTE *)(a1 + 665);
  v24 = a1 + 656;
  if ( !v23 )
  {
    v24 = a1 + 648;
  }
  if ( *(_QWORD *)v24 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)v24 + 24LL);
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(a1 + 488) = v25;
  *(_QWORD *)(a1 + 536) = v7;
  if ( v23 )
  {
    v21 = a1 + 656;
  }
  if ( *(_QWORD *)v21 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)v21 + 44LL);
  }
  v26 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 544) = v5;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  Command_SendCommand(*(_QWORD *)(v26 + 144), v3);
}
