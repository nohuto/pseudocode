/*
 * XREFs of UsbDevice_ValidateEndpointConfigureRequest
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     Endpoint_Disable
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_dq
 */

__int64 __fastcall UsbDevice_ValidateEndpointConfigureRequest(__int64 a1, __int64 a2)
{
  unsigned int v2; // r13d
  unsigned int i; // ebx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r10
  int v10; // ecx
  int v11; // ecx
  int v12; // r8d
  unsigned int *v13; // r12
  unsigned int v14; // r14d
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rax
  USHORT v18; // r9
  unsigned int j; // r14d
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r10
  unsigned int v23; // eax
  __int64 v25; // [rsp+28h] [rbp-60h]
  int v26; // [rsp+90h] [rbp+8h]
  __int64 v27; // [rsp+A0h] [rbp+18h]

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 142) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        0xCu,
        0x27u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 143),
        *(_QWORD *)a1);
    }
    return *(_DWORD *)(a2 + 24) != 0 ? 0xC0000001 : 0;
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    v6 = 0;
    for ( i = *(_DWORD *)(a2 + 24) != 0 ? 0xC000000E : 0; v6 < *(_DWORD *)(a2 + 40); ++v6 )
    {
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL * v6),
             off_140070068);
      Endpoint_Disable(v7, 0LL, v8);
    }
    return i;
  }
  if ( *(_DWORD *)(a2 + 84) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        5u,
        0xCu,
        0x28u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_DWORD *)(a2 + 84));
    }
    v9 = *(_QWORD *)(a1 + 8);
    v10 = *(_DWORD *)(v9 + 1204);
    if ( !v10 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 2u, 0xCu, 0x29u, (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids);
      }
      return (unsigned int)-1073741637;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        Debug_FreAssertMsg(
          "Unexpected offload mode value",
          0LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
          3094LL);
        return (unsigned int)-1073741823;
      }
    }
    else if ( !*(_BYTE *)(a1 + 666) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 2u, 0xCu, 0x2Au, (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids);
      }
      return (unsigned int)-1073741790;
    }
  }
  v12 = 0;
  v13 = *(unsigned int **)(a2 + 88);
  v14 = 0;
  v26 = 0;
  v27 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL);
  while ( 1 )
  {
    v15 = *(_DWORD *)(a2 + 84);
    if ( v14 >= v15 )
    {
      break;
    }
    if ( !*((_WORD *)v13 + 2) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v18 = 43;
      goto LABEL_59;
    }
    if ( *v13 != 130 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v25) = *(unsigned __int8 *)(a1 + 143);
        WPP_RECORDER_SF_dddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0xCu,
          0x2Cu,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          v25,
          *v13,
          130,
          v14);
      }
      return (unsigned int)-1073741811;
    }
    while ( v2 < *(_DWORD *)(a2 + 24) )
    {
      if ( *(unsigned __int8 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033
                                                                                               + 1616))(
                                  WdfDriverGlobals,
                                  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * v2),
                                  off_140070068)
                              + 106) == *((_WORD *)v13 + 2) )
      {
        v12 = ++v26;
        goto LABEL_33;
      }
      ++v2;
    }
    v12 = v26;
LABEL_33:
    v16 = *(_QWORD *)((char *)v13 + 82);
    v2 = 0;
    if ( v16 && !*(_QWORD *)((char *)v13 + 90) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = 45;
        goto LABEL_59;
      }
      return (unsigned int)-1073741811;
    }
    v17 = *(_QWORD *)((char *)v13 + 98);
    if ( v17 && !*(_QWORD *)((char *)v13 + 106) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v18 = 46;
LABEL_59:
      LODWORD(v25) = *(unsigned __int8 *)(a1 + 143);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        v18,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v25,
        v14);
      return (unsigned int)-1073741811;
    }
    if ( v16 )
    {
      if ( !*(_QWORD *)(v27 + 80) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v18 = 47;
        goto LABEL_59;
      }
      if ( !v17 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = 48;
          goto LABEL_59;
        }
        return (unsigned int)-1073741811;
      }
    }
    else if ( v17 )
    {
      if ( *(_QWORD *)(v27 + 80) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v18 = 50;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v18 = 49;
      }
      goto LABEL_59;
    }
    v13 = (unsigned int *)((char *)v13 + *v13);
    ++v14;
  }
  if ( v12 != v15 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = *(unsigned __int8 *)(a1 + 143);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        0x33u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v25,
        *(_DWORD *)(a2 + 84),
        v12);
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 20) == 2 )
  {
    for ( j = 0; j < *(_DWORD *)(a2 + 24); ++j )
    {
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * j),
              off_140070068);
      v21 = v20;
      if ( !*(_WORD *)(v20 + 108) && *(_BYTE *)(v20 + 43) && ((*(_DWORD *)(v20 + 136) - 1) & 0xFFFFFFFB) == 0 )
      {
        v22 = *(_QWORD *)(a1 + 8);
        v23 = *(_DWORD *)(*(_QWORD *)(v22 + 88) + 108LL);
        if ( (v23 & 0x800) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v25) = (v23 >> 11) & 1;
            WPP_RECORDER_SF_D(
              *(PVOID *)(v22 + 72),
              2u,
              0xCu,
              0x34u,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
              v25);
          }
          return (unsigned int)-1073741670;
        }
        if ( *(_DWORD *)(v21 + 115) < 0xC01u )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(v22 + 72),
              2u,
              0xCu,
              0x35u,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids);
          }
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  return 0;
}
