/*
 * XREFs of UsbDevice_GetEndpointOffloadInformation
 * Callers:
 *     UsbDevice_EndpointsConfigureCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IncrementNumberOfEndpointsOffloaded
 *     Debug_FreAssertMsg
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall UsbDevice_GetEndpointOffloadInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rbp
  __int64 v8; // r15
  __int64 i; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // ecx
  __int64 v13; // rcx
  __int64 DeviceContextBufferVA; // rax
  int v15; // r9d
  int v16; // edx
  int v17; // ecx
  bool v18; // zf
  __int64 v19; // rdx

  result = *(_QWORD *)(a1 + 8);
  v4 = 0LL;
  v8 = *(_QWORD *)(result + 128);
  if ( *(_DWORD *)(result + 1204) == 1 )
  {
    result = *(_QWORD *)(v8 + 32);
    v4 = *(_QWORD *)(result + 8LL * *(unsigned int *)(v8 + 64));
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 24); i = (unsigned int)(i + 1) )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * i),
               off_140070068);
    v11 = result;
    if ( *(unsigned __int8 *)(result + 106) == *(_WORD *)(a3 + 4) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL) == 1 )
      {
        v12 = *(_DWORD *)(result + 1384);
        if ( v12 == 2 )
        {
          Debug_FreAssertMsg(
            "Endpoint is already offloaded",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.h",
            1407LL);
        }
        else
        {
          if ( *(_DWORD *)(*(_QWORD *)result + 1204LL) == 2 )
          {
            LOBYTE(v10) = v12 == 1;
            Debug_FreAssertMsg(
              "Invalid current offload state",
              v10,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.h",
              1414LL);
          }
          v13 = *(_QWORD *)v11;
          *(_DWORD *)(v11 + 1384) = 2;
          Controller_IncrementNumberOfEndpointsOffloaded(v13);
        }
      }
      DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(a1 + (*(_BYTE *)(a1 + 665) != 0 ? 624LL : 616LL));
      v15 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL);
      *(_DWORD *)(a3 + 10) = v15;
      *(_BYTE *)(a3 + 14) = BYTE2(*(_DWORD *)(DeviceContextBufferVA + 4));
      v16 = *(_DWORD *)(a3 + 14) ^ (*(_DWORD *)(a3 + 14) ^ (*(_DWORD *)DeviceContextBufferVA << 8)) & 0xFFFFF00;
      *(_DWORD *)(a3 + 14) = v16;
      *(_DWORD *)(a3 + 14) = v16 & 0xFFFFFFF | ((*(_DWORD *)DeviceContextBufferVA & 0xFFF00000) << 8);
      *(_BYTE *)(a3 + 18) = *(_BYTE *)(DeviceContextBufferVA + 12);
      *(_BYTE *)(a3 + 19) = *(_BYTE *)(a1 + 143);
      v17 = *(_DWORD *)(a3 + 18) ^ (*(_DWORD *)(a3 + 18) ^ (*(_DWORD *)DeviceContextBufferVA >> 9)) & 0x10000;
      *(_DWORD *)(a3 + 18) = v17;
      result = v17 ^ (v17 ^ (*(unsigned __int8 *)(a1 + 145) << 17)) & 0x20000u;
      *(_DWORD *)(a3 + 18) = result;
      if ( v15 == 1 )
      {
        v18 = *(_QWORD *)(a3 + 98) == 0LL;
        v19 = *(_QWORD *)(v11 + 96);
        *(_QWORD *)(a3 + 22) = *(_QWORD *)(*(_QWORD *)(v19 + 176) + 24LL);
        *(_QWORD *)(a3 + 38) = *(unsigned int *)(*(_QWORD *)(v19 + 176) + 44LL);
        *(_QWORD *)(a3 + 30) = *(_QWORD *)(*(_QWORD *)(v19 + 176) + 16LL);
        *(_DWORD *)(a3 + 46) = *(_DWORD *)(v19 + 200);
        *(_DWORD *)(a3 + 50) = *(_DWORD *)(v8 + 64);
        *(_QWORD *)(a3 + 54) = *(_QWORD *)(*(_QWORD *)(v4 + 160) + 24LL);
        *(_QWORD *)(a3 + 70) = *(unsigned int *)(*(_QWORD *)(v4 + 160) + 44LL);
        *(_QWORD *)(a3 + 62) = *(_QWORD *)(*(_QWORD *)(v4 + 160) + 16LL);
        result = *(unsigned int *)(v4 + 136);
        *(_DWORD *)(a3 + 78) = result;
        if ( !v18 )
        {
          *(_QWORD *)(a3 + 114) = *(_QWORD *)(*(_QWORD *)(v19 + 240) + 24LL);
          result = *(_QWORD *)(v19 + 240);
          *(_QWORD *)(a3 + 122) = *(_QWORD *)(result + 16);
        }
      }
      return result;
    }
  }
  return result;
}
