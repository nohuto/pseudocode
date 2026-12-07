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
  __int64 v6; // r10
  int DeviceSpeed; // eax
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // r10
  unsigned int v16; // eax
  __int64 (__fastcall *v17)(); // rax
  __int64 v18; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25[4]; // [rsp+30h] [rbp-38h]

  v3 = a1 + 464;
  memset((void *)(a1 + 464), 0, 0x60uLL);
  v5 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + a1 + 648);
  if ( v5 )
  {
    v5 = *(_QWORD *)(v5 + 16);
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v6 + 744) & 0x20000000) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx(
                    (_DWORD *)a1,
                    (*(_DWORD *)(*(_QWORD *)(v6 + 88) + 104LL) & 4) != 0 ? 0x20 : 0);
    if ( DeviceSpeed )
    {
      v10 = DeviceSpeed - 1;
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
              v14 = v13 - 1;
              if ( v14 )
              {
                if ( v14 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v25 = UsbDevice_GetDeviceSpeedEx(v9);
                    WPP_RECORDER_SF_DD(
                      *(PVOID *)(v15 + 72),
                      2u,
                      0xCu,
                      0x3Cu,
                      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                      *(unsigned __int8 *)(a1 + 143),
                      *(_DWORD *)v25);
                  }
                  goto LABEL_21;
                }
                v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v16 = *(_DWORD *)(v8 + v5 + 32) & 0xFF0FFFFF | 0x200000;
    }
    *(_DWORD *)(v8 + v5 + 32) = v16;
  }
LABEL_21:
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    if ( a2 != 1 )
    {
      UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
      return UsbDevice_QueueConfigureEndpointEvent(v18, 2LL);
    }
    v17 = UsbDevice_DropEndpointsCompletion;
  }
  else
  {
    v17 = UsbDevice_EndpointsConfigureCompletion;
  }
  *(_QWORD *)(a1 + 504) = v17;
  v20 = *(_DWORD *)(a1 + 500) & 0xFFFF33FF;
  *(_QWORD *)(a1 + 512) = a1;
  *(_DWORD *)(a1 + 500) = v20 & 0xFFFFCDFF | 0x3000;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v21 = *(_BYTE *)(a1 + 665) != 0 ? 8 : 0;
  v22 = *(_QWORD *)(v21 + a1 + 648);
  if ( v22 )
  {
    v22 = *(_QWORD *)(v22 + 24);
  }
  *(_QWORD *)(a1 + 488) = v22;
  *(_QWORD *)(a1 + 536) = v5;
  v23 = *(_QWORD *)(v21 + a1 + 648);
  if ( v23 )
  {
    LODWORD(v23) = *(_DWORD *)(v23 + 44);
  }
  v24 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 544) = v23;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  return Command_SendCommand(*(_QWORD *)(v24 + 144), v3);
}
