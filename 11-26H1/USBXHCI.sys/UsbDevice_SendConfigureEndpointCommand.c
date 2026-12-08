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
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall UsbDevice_SendConfigureEndpointCommand(__int64 a1, int a2)
{
  __int64 v3; // rbp
  __int64 v5; // rdi
  int DeviceSpeed; // eax
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r10
  unsigned int v15; // eax
  __int64 (__fastcall *v16)(); // rax
  __int64 v17; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  char v24[4]; // [rsp+30h] [rbp-38h]

  v3 = a1 + 464;
  memset((void *)(a1 + 464), 0, 0x60uLL);
  v5 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + a1 + 648);
  if ( v5 )
  {
    v5 = *(_QWORD *)(v5 + 16);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x20000000) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)a1);
    if ( DeviceSpeed )
    {
      v9 = DeviceSpeed - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                if ( v13 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v24 = UsbDevice_GetDeviceSpeedEx(v8);
                    WPP_RECORDER_SF_DD(
                      *(PVOID *)(v14 + 72),
                      2u,
                      0xCu,
                      0x3Cu,
                      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                      *(unsigned __int8 *)(a1 + 143),
                      *(_DWORD *)v24);
                  }
                  goto LABEL_21;
                }
                v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v15 = *(_DWORD *)(v7 + v5 + 32) & 0xFF0FFFFF | 0x200000;
    }
    *(_DWORD *)(v7 + v5 + 32) = v15;
  }
LABEL_21:
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    if ( a2 != 1 )
    {
      UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
      return UsbDevice_QueueConfigureEndpointEvent(v17, 2LL);
    }
    v16 = UsbDevice_DropEndpointsCompletion;
  }
  else
  {
    v16 = UsbDevice_EndpointsConfigureCompletion;
  }
  *(_QWORD *)(a1 + 504) = v16;
  v19 = *(_DWORD *)(a1 + 500) & 0xFFFF33FF;
  *(_QWORD *)(a1 + 512) = a1;
  *(_DWORD *)(a1 + 500) = v19 & 0xFFFFCDFF | 0x3000;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v20 = *(_BYTE *)(a1 + 665) != 0 ? 8 : 0;
  v21 = *(_QWORD *)(v20 + a1 + 648);
  if ( v21 )
  {
    v21 = *(_QWORD *)(v21 + 24);
  }
  *(_QWORD *)(a1 + 488) = v21;
  *(_QWORD *)(a1 + 536) = v5;
  v22 = *(_QWORD *)(v20 + a1 + 648);
  if ( v22 )
  {
    LODWORD(v22) = *(_DWORD *)(v22 + 44);
  }
  v23 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 544) = v22;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  return Command_SendCommand(*(_QWORD *)(v23 + 144), v3);
}
