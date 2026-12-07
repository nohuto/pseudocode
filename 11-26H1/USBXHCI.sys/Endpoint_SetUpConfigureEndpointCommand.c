/*
 * XREFs of Endpoint_SetUpConfigureEndpointCommand
 * Callers:
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 * Callees:
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     WPP_RECORDER_SF_DD
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall Endpoint_SetUpConfigureEndpointCommand(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        _QWORD *a7,
        void *a8)
{
  int v9; // r14d
  __int64 v11; // rbp
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  _OWORD *v16; // rbp
  _OWORD *v17; // rbx
  _OWORD *DeviceContextBufferVA; // rax
  unsigned int v19; // ecx
  unsigned int i; // r8d
  int v21; // r9d
  unsigned int v22; // eax
  int v23; // r8d
  __int64 v24; // r8
  _OWORD *v25; // rdx
  _OWORD *v26; // rax
  int DeviceSpeed; // eax
  _DWORD *v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r10
  unsigned int v36; // eax
  __int64 result; // rax
  char v38[4]; // [rsp+30h] [rbp-58h]

  v9 = *(_DWORD *)(a1 + 160);
  v11 = a3;
  v13 = *(_QWORD *)(a5 + 16);
  v14 = (unsigned int)(v9 - 1) + 2LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 88LL) + 104LL) & 4) != 0 )
  {
    memset(*(void **)(a5 + 16), 0, 0x40uLL);
    v15 = *(_QWORD *)(a1 + 16);
    v16 = (_OWORD *)((v14 << 6) + v13);
    v17 = (_OWORD *)(v13 + 64);
    if ( *(_BYTE *)(v15 + 666) )
    {
      DeviceContextBufferVA = (_OWORD *)XilCoreUsbDevice_GetDeviceContextBufferVA(v15 + (*(_BYTE *)(v15 + 665) != 0
                                                                                       ? 624LL
                                                                                       : 616LL));
      *v17 = *DeviceContextBufferVA;
      *(_OWORD *)(v13 + 80) = DeviceContextBufferVA[1];
      *(_OWORD *)(v13 + 96) = DeviceContextBufferVA[2];
      *(_OWORD *)(v13 + 112) = DeviceContextBufferVA[3];
    }
    else
    {
      memset((void *)(v13 + 64), 0, 0x40uLL);
    }
    if ( a6 )
    {
      *v16 = *a6;
      v16[1] = a6[1];
      v16[2] = a6[2];
      v16[3] = a6[3];
    }
    if ( a7 )
    {
      *a7 = v16;
    }
    v11 = a3;
  }
  else
  {
    *(_OWORD *)v13 = 0LL;
    *(_OWORD *)(v13 + 16) = 0LL;
    v24 = *(_QWORD *)(a1 + 16);
    v25 = (_OWORD *)(32 * v14 + v13);
    v17 = (_OWORD *)(v13 + 32);
    if ( *(_BYTE *)(v24 + 666) )
    {
      v26 = (_OWORD *)XilCoreUsbDevice_GetDeviceContextBufferVA(v24 + (*(_BYTE *)(v24 + 665) != 0 ? 624LL : 616LL));
      *v17 = *v26;
      *(_OWORD *)(v13 + 48) = v26[1];
    }
    else
    {
      *v17 = 0LL;
      *(_OWORD *)(v13 + 48) = 0LL;
    }
    if ( a6 )
    {
      *v25 = *a6;
      v25[1] = a6[1];
    }
    if ( a7 )
    {
      *a7 = v25;
    }
  }
  v19 = 0;
  for ( i = 0; i < 0x20; ++i )
  {
    v22 = i;
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 160LL);
    if ( !_bittest(&v21, i) )
    {
      v22 = v19;
    }
    v19 = v22;
  }
  *(_DWORD *)v17 = *(_DWORD *)v17 & 0x7FFFFFF | (v22 << 27);
  v23 = *(_DWORD *)(v13 + 4);
  *(_DWORD *)(v13 + 4) = v23 | 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *(_DWORD *)v13 |= 1 << v9;
    }
    else if ( a2 == 2 )
    {
      *(_DWORD *)v13 |= 1 << v9;
      *(_DWORD *)(v13 + 4) = (1 << v9) | v23 | 1;
    }
  }
  else
  {
    *(_DWORD *)(v13 + 4) = v23 | (1 << v9) | 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 744LL) & 0x20000000) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx(*(_DWORD **)(a1 + 16));
    if ( DeviceSpeed )
    {
      v29 = DeviceSpeed - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          v31 = v30 - 1;
          if ( v31 )
          {
            v32 = v31 - 1;
            if ( v32 )
            {
              v33 = v32 - 1;
              if ( v33 )
              {
                if ( v33 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v38 = UsbDevice_GetDeviceSpeedEx(v28);
                    WPP_RECORDER_SF_DD(
                      *(PVOID *)(v35 + 72),
                      2u,
                      0xCu,
                      0x49u,
                      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
                      *(unsigned __int8 *)(v34 + 143),
                      *(_DWORD *)v38);
                  }
                  goto LABEL_45;
                }
                v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v36 = *(_DWORD *)v17 & 0xFF0FFFFF | 0x200000;
    }
    *(_DWORD *)v17 = v36;
  }
LABEL_45:
  memset(a8, 0, 0x60uLL);
  *((_DWORD *)a8 + 9) = 12288;
  *((_QWORD *)a8 + 5) = v11;
  *((_QWORD *)a8 + 6) = a4;
  *((_BYTE *)a8 + 39) = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 143LL);
  *((_QWORD *)a8 + 3) = *(_QWORD *)(a5 + 24);
  *((_QWORD *)a8 + 9) = v13;
  result = *(unsigned int *)(a5 + 44);
  *((_DWORD *)a8 + 20) = result;
  *((_DWORD *)a8 + 21) = 2;
  *((_QWORD *)a8 + 11) = a1;
  return result;
}
