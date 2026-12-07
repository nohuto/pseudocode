/*
 * XREFs of HUBFDO_IoctlGetDescriptorFromNodeConnection
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_CompleteGetDescriptorRequest
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBSM_AddDsmEvent
 *     McTemplateK0pq_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetDescriptorFromNodeConnection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v4; // edi
  __int64 v6; // r15
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r12d
  int v12; // ebx
  __int64 v13; // rax
  int ActivityIdIrp; // eax
  __int64 v15; // rcx
  const GUID *v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r14
  _DWORD *v19; // rbx
  __int64 v20; // r8
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  unsigned __int16 *v24; // rdx
  unsigned __int64 v25; // rcx
  char v26; // al
  unsigned __int16 v27; // dx
  unsigned __int64 v28; // r15
  _DWORD *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  _DWORD *v33; // rax
  unsigned __int64 v35; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-89h]
  int v37; // [rsp+30h] [rbp-79h]
  _DWORD *v38; // [rsp+38h] [rbp-71h] BYREF
  __int64 v39; // [rsp+40h] [rbp-69h]
  __int64 v40; // [rsp+48h] [rbp-61h]
  __int64 v41; // [rsp+50h] [rbp-59h]
  _QWORD v42[9]; // [rsp+58h] [rbp-51h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-9h] BYREF

  v4 = 0;
  v39 = a2;
  v40 = a1;
  v6 = a2;
  v38 = 0LL;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  v37 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006C220);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _DWORD **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          v6,
          a3,
          &v38,
          0LL);
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v10 + 2536), 2u, 3u, 0x46u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v11);
    }
    return HUBFDO_CompleteGetDescriptorRequest(v10, v37, v6, v11, v4);
  }
  v11 = HUBFDO_IoctlValidateParameters(v10, 4uLL, a4, v38, 0xDuLL, a3);
  if ( v11 >= 0 )
  {
    v12 = *(unsigned __int16 *)v38;
    v37 = v12;
    if ( a3 != 12 )
    {
      memset(v38 + 3, 0, a3 - 12);
    }
    if ( (byte_14006FD11 & 4) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, v6);
      ActivityIdIrp = HUBMISC_GetActivityIdIrp(v13, (__int64)&v43);
      if ( (byte_14006FD11 & 4) != 0 )
      {
        v16 = (const GUID *)&v43;
        LODWORD(MessageGuid) = v12;
        if ( ActivityIdIrp < 0 )
        {
          v16 = 0LL;
        }
        McTemplateK0pq_EtwWriteTransfer(
          v15,
          &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_DESCRIPTOR_FROM_NODE_CONNECTION_START,
          v16,
          *(_QWORD *)(v10 + 248),
          MessageGuid);
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01015 + 1080))(
            WdfDriverGlobals,
            *(_QWORD *)(v10 + 16),
            0LL,
            1LL);
    if ( !v17 )
    {
      goto LABEL_50;
    }
    do
    {
      if ( v17 != *(_QWORD *)(v10 + 2672)
        && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   v17,
                                   off_14006C180)
                               + 48) == v37 )
      {
        break;
      }
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16),
              v17,
              1LL);
    }
    while ( v17 );
    if ( !v17
      || (v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v17,
                  off_14006C180),
          (v18 = *(_QWORD *)(v41 + 24)) == 0)
      || (*(_DWORD *)(v18 + 1644) & 2) == 0 )
    {
LABEL_50:
      v11 = -1073741810;
      goto LABEL_51;
    }
    v19 = v38;
    v20 = *((unsigned __int8 *)v38 + 7);
    v21 = *((unsigned __int8 *)v38 + 7);
    *((_WORD *)v38 + 2) = 1664;
    v22 = v21 - 1;
    if ( !v22 )
    {
      v35 = (unsigned int)a3 - 12LL;
      v24 = (unsigned __int16 *)(v18 + 1996);
      if ( v35 > 0x12 )
      {
        LODWORD(v35) = 18;
      }
      v4 = v35;
      goto LABEL_49;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      if ( v23 == 13 )
      {
        v24 = *(unsigned __int16 **)(v18 + 2064);
        if ( v24 )
        {
LABEL_23:
          v25 = (unsigned int)a3 - 12LL;
          if ( v24[1] < v25 )
          {
            LODWORD(v25) = v24[1];
          }
          v4 = v25;
LABEL_49:
          memmove(v38 + 3, v24, v4);
          goto LABEL_51;
        }
      }
    }
    else
    {
      v24 = *(unsigned __int16 **)(v18 + 2024);
      if ( v24 && !*((_BYTE *)v19 + 6) )
      {
        goto LABEL_23;
      }
    }
    if ( (_BYTE)v20 == 3 )
    {
      v26 = *((_BYTE *)v19 + 6);
      if ( v26 )
      {
        if ( v26 == *(_BYTE *)(v18 + 2012) && *((_WORD *)v19 + 4) == 1033 )
        {
          if ( (*(_DWORD *)(v18 + 1640) & 0x40) == 0 )
          {
            v11 = -1073741823;
LABEL_51:
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16));
            return HUBFDO_CompleteGetDescriptorRequest(v10, v37, v6, v11, v4);
          }
          v27 = (*(_DWORD *)(v18 + 1644) & 0x800) != 0 ? 0xC : 0;
          v28 = (unsigned __int16)(*(_WORD *)(v18 + 2156) - v27);
          if ( v28 >= (unsigned __int64)(unsigned int)a3 - 12 )
          {
            LODWORD(v28) = a3 - 12;
          }
          if ( (unsigned int)v28 <= *((unsigned __int16 *)v19 + 5) )
          {
            v29 = v38;
            if ( (_BYTE)v28 )
            {
              *((_BYTE *)v38 + 12) = v28;
            }
            if ( (unsigned __int8)v28 > 1u )
            {
              *((_BYTE *)v29 + 13) = 3;
            }
            if ( (unsigned __int8)v28 > 2u )
            {
              memmove(
                (char *)v29 + 14,
                (const void *)(*(_QWORD *)(v18 + 2160) + 2 * ((unsigned __int64)v27 >> 1)),
                (unsigned int)(unsigned __int8)v28 - 2);
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _DWORD *))(WdfFunctions_01015 + 1088))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16),
              v20,
              v29);
            v4 = v28;
            v6 = v39;
            return HUBFDO_CompleteGetDescriptorRequest(v10, v37, v6, v11, v4);
          }
          v6 = v39;
        }
      }
    }
    v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v40,
            off_14006C320);
    *(_QWORD *)(v30 + 152) = *(_QWORD *)(v19 + 1);
    v31 = v30 + 24;
    *(_QWORD *)(v30 + 32) = *(_QWORD *)(*(_QWORD *)(v41 + 24) + 24LL);
    v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v18);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v32,
      "User Mode FDO Request",
      4745LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    *(_DWORD *)v31 = 3276936;
    *(_DWORD *)(v31 + 36) = a3 - 12;
    *(_DWORD *)(v31 + 32) = 11;
    v33 = v38;
    *(_QWORD *)(v31 + 48) = 0LL;
    *(_QWORD *)(v31 + 40) = v33 + 3;
    *(_DWORD *)(v31 + 56) = 5000;
    LOBYTE(v42[0]) = 15;
    LODWORD(v42[3]) = 2228227;
    v42[1] = v31;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v6,
      v42);
    *(_QWORD *)(v18 + 504) = v6;
    return HUBSM_AddDsmEvent(v18, 4051);
  }
  return HUBFDO_CompleteGetDescriptorRequest(v10, v37, v6, v11, v4);
}
