/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionInformationExV2
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_IsDeviceOperatingAtSuperSpeedPlusOrHigher
 *     HUBMISC_IsDeviceSuperSpeedPlusCapableOrHigher
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionInformationExV2(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  int v11; // ebx
  _QWORD *i; // rax
  _QWORD *v13; // r14
  __int64 v14; // rax
  int ActivityIdIrp; // eax
  __int64 v16; // rcx
  const GUID *v17; // r8
  int v19; // ecx
  __int64 v20; // rbx
  __int64 v21; // r11
  char IsDeviceSuperSpeedPlusCapableOrHigher; // al
  __int64 v23; // r11
  __int64 v24; // r10
  _DWORD *v25; // rbx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v27[8]; // [rsp+28h] [rbp-40h]
  void *v28; // [rsp+40h] [rbp-28h] BYREF
  __int128 v29; // [rsp+48h] [rbp-20h] BYREF

  v28 = 0LL;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_14006C220);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v28,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = HUBFDO_IoctlValidateParameters(v9, 0x10uLL, a4, v28, 0x10uLL, a3);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)v28 + 1) >= 0x10u )
      {
        v7 = *(unsigned __int16 *)v28;
        v11 = *((_DWORD *)v28 + 2);
        memset(v28, 0, a3);
        *(_DWORD *)v28 = v7;
        if ( (v11 & 4) != 0 )
        {
          *(_DWORD *)v28 = v7;
          *((_DWORD *)v28 + 1) = 16;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
            WdfDriverGlobals,
            a2,
            16LL);
          for ( i = *(_QWORD **)(v9 + 2376); ; i = (_QWORD *)*i )
          {
            v13 = i - 31;
            if ( (_QWORD *)(v9 + 2376) == i )
            {
              break;
            }
            if ( *((_WORD *)v13 + 100) == (_WORD)v7 )
            {
              if ( i == (_QWORD *)248 )
              {
                break;
              }
              v19 = *((_DWORD *)v13 + 52);
              if ( v19 == 512 )
              {
                *((_DWORD *)v28 + 2) |= 1u;
                if ( *(_DWORD *)(v9 + 256) == 2 || *(_DWORD *)(v9 + 2232) == 4 )
                {
                  *((_DWORD *)v28 + 2) |= 2u;
                }
              }
              else if ( v19 == 768 )
              {
                *((_DWORD *)v28 + 2) |= 4u;
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v27 = *((_DWORD *)v13 + 52);
                WPP_RECORDER_SF_dD(
                  *(PVOID *)(v9 + 2536),
                  2u,
                  4u,
                  0x4Cu,
                  &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                  *(_QWORD *)v27,
                  v7);
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
                WdfDriverGlobals,
                *(_QWORD *)(v9 + 16));
              v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01015 + 1080))(
                      WdfDriverGlobals,
                      *(_QWORD *)(v9 + 16),
                      0LL,
                      1LL);
              if ( v20 )
              {
                do
                {
                  if ( v20 != *(_QWORD *)(v9 + 2672)
                    && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                               WdfDriverGlobals,
                                               v20,
                                               off_14006C180)
                                           + 48) == v7 )
                  {
                    break;
                  }
                  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015
                                                                                                 + 1080))(
                          WdfDriverGlobals,
                          *(_QWORD *)(v9 + 16),
                          v20,
                          1LL);
                }
                while ( v20 );
                if ( v20 )
                {
                  v21 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                      WdfDriverGlobals,
                                      v20,
                                      off_14006C180)
                                  + 24);
                  if ( v21 )
                  {
                    if ( (*(_DWORD *)(v21 + 1640) & 0x800) != 0 )
                    {
                      *((_DWORD *)v28 + 3) |= 2u;
                    }
                    IsDeviceSuperSpeedPlusCapableOrHigher = HUBMISC_IsDeviceSuperSpeedPlusCapableOrHigher(v21);
                    *(_DWORD *)(v24 + 12) = *(_DWORD *)(v24 + 12) & 0xFFFFFFF7 | (IsDeviceSuperSpeedPlusCapableOrHigher != 0
                                                                                ? 8
                                                                                : 0);
                    if ( *((_DWORD *)v13 + 52) == 768 )
                    {
                      *((_DWORD *)v28 + 3) |= 1u;
                      v25 = v28;
                      v25[3] = v25[3] & 0xFFFFFFFB | (HUBMISC_IsDeviceOperatingAtSuperSpeedPlusOrHigher(v23) ? 4 : 0);
                    }
                  }
                }
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
                WdfDriverGlobals,
                *(_QWORD *)(v9 + 16));
              goto LABEL_12;
            }
          }
        }
      }
      v10 = -1073741811;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 2536), 2u, 3u, 0x4Bu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v10);
  }
LABEL_12:
  if ( (byte_14006FD11 & 4) != 0 )
  {
    v29 = 0LL;
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v14, (__int64)&v29);
    if ( (byte_14006FD11 & 4) != 0 )
    {
      v17 = (const GUID *)&v29;
      *(_DWORD *)v27 = v10;
      LODWORD(MessageGuid) = v7;
      if ( ActivityIdIrp < 0 )
      {
        v17 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v16,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_INFORMATION_EX_V2_COMPLETE,
        v17,
        *(_QWORD *)(v9 + 248),
        MessageGuid,
        *(_QWORD *)v27);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v10);
}
