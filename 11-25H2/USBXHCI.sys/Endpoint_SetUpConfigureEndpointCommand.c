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
 *     WPP_RECORDER_SF_dd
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
  int v9; // ebp
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rdx
  _OWORD *v15; // rbx
  _OWORD *v16; // rdi
  _OWORD *DeviceContextBufferVA; // rax
  __int64 v18; // rdx
  _OWORD *v19; // rax
  unsigned int v20; // r8d
  unsigned int i; // ecx
  int v22; // r9d
  unsigned int v23; // eax
  int v24; // eax
  int v25; // edx
  int DeviceSpeed; // eax
  _DWORD *v27; // rcx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r10
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 result; // rax
  char v38[4]; // [rsp+30h] [rbp-38h]

  v9 = *(_DWORD *)(a1 + 160);
  v12 = *(_QWORD *)(a5 + 16);
  v13 = (unsigned int)(v9 - 1) + 2LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 88LL) + 104LL) & 4) != 0 )
  {
    memset(*(void **)(a5 + 16), 0, 0x40uLL);
    v14 = *(_QWORD *)(a1 + 16);
    v15 = (_OWORD *)(v12 + 64);
    v16 = (_OWORD *)(v12 + (v13 << 6));
    if ( *(_BYTE *)(v14 + 666) )
    {
      DeviceContextBufferVA = (_OWORD *)XilCoreUsbDevice_GetDeviceContextBufferVA(v14 + (*(_BYTE *)(v14 + 665) != 0
                                                                                       ? 624LL
                                                                                       : 616LL));
      *v15 = *DeviceContextBufferVA;
      *(_OWORD *)(v12 + 80) = DeviceContextBufferVA[1];
      *(_OWORD *)(v12 + 96) = DeviceContextBufferVA[2];
      *(_OWORD *)(v12 + 112) = DeviceContextBufferVA[3];
    }
    else
    {
      memset((void *)(v12 + 64), 0, 0x40uLL);
    }
    if ( a6 )
    {
      *v16 = *a6;
      v16[1] = a6[1];
      v16[2] = a6[2];
      v16[3] = a6[3];
    }
  }
  else
  {
    *(_OWORD *)v12 = 0LL;
    v16 = (_OWORD *)(v12 + 32 * v13);
    v15 = (_OWORD *)(v12 + 32);
    *(_OWORD *)(v12 + 16) = 0LL;
    v18 = *(_QWORD *)(a1 + 16);
    if ( *(_BYTE *)(v18 + 666) )
    {
      v19 = (_OWORD *)XilCoreUsbDevice_GetDeviceContextBufferVA(v18 + (*(_BYTE *)(v18 + 665) != 0 ? 624LL : 616LL));
      *v15 = *v19;
      *(_OWORD *)(v12 + 48) = v19[1];
    }
    else
    {
      *v15 = 0LL;
      *(_OWORD *)(v12 + 48) = 0LL;
    }
    if ( a6 )
    {
      *v16 = *a6;
      v16[1] = a6[1];
    }
  }
  if ( a7 )
  {
    *a7 = v16;
  }
  v20 = 0;
  for ( i = 0; i < 0x20; ++i )
  {
    v23 = i;
    v22 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 160LL);
    if ( !_bittest(&v22, i) )
    {
      v23 = v20;
    }
    v20 = v23;
  }
  *(_DWORD *)v15 = (v23 << 27) | *(_DWORD *)v15 & 0x7FFFFFF;
  v24 = *(_DWORD *)(v12 + 4) | 1;
  *(_DWORD *)(v12 + 4) = v24;
  switch ( a2 )
  {
    case 0:
      v25 = 1 << v9;
LABEL_24:
      *(_DWORD *)(v12 + 4) = v24 | v25;
      break;
    case 1:
      *(_DWORD *)v12 |= 1 << v9;
      break;
    case 2:
      v25 = 1 << v9;
      *(_DWORD *)v12 |= 1 << v9;
      goto LABEL_24;
  }
  if ( (*(_QWORD *)(*(_QWORD *)a1 + 744LL) & 0x20000000LL) == 0 )
  {
    goto LABEL_43;
  }
  DeviceSpeed = UsbDevice_GetDeviceSpeedEx(*(_DWORD **)(a1 + 16));
  if ( !DeviceSpeed )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x200000;
    goto LABEL_42;
  }
  v28 = DeviceSpeed - 1;
  if ( !v28 )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x100000;
    goto LABEL_42;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x300000;
    goto LABEL_42;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x400000;
    goto LABEL_42;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x500000;
    goto LABEL_42;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x600000;
    goto LABEL_42;
  }
  if ( v32 == 1 )
  {
    v35 = *(_DWORD *)v15 & 0xFF0FFFFF | 0x700000;
LABEL_42:
    *(_DWORD *)v15 = v35;
    goto LABEL_43;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v38 = UsbDevice_GetDeviceSpeedEx(v27);
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v34 + 72),
      2u,
      0xCu,
      0x49u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(v33 + 143),
      *(_DWORD *)v38);
  }
LABEL_43:
  memset(a8, 0, 0x60uLL);
  *((_QWORD *)a8 + 5) = a3;
  v36 = *((_DWORD *)a8 + 9) & 0xFFFF31FF;
  *((_QWORD *)a8 + 6) = a4;
  *((_DWORD *)a8 + 9) = v36 | 0x3000;
  *((_BYTE *)a8 + 39) = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 143LL);
  *((_QWORD *)a8 + 3) = *(_QWORD *)(a5 + 24);
  *((_QWORD *)a8 + 9) = v12;
  result = *(unsigned int *)(a5 + 44);
  *((_DWORD *)a8 + 20) = result;
  *((_DWORD *)a8 + 21) = 2;
  *((_QWORD *)a8 + 11) = a1;
  return result;
}
