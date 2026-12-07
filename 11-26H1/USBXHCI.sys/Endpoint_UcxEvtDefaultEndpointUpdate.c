/*
 * XREFs of Endpoint_UcxEvtDefaultEndpointUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Endpoint_GetDequeuePointer
 *     Endpoint_InitializeTransferRing
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     XilEndpoint_AcquireBuffer
 *     XilEndpoint_ReleaseBuffer
 */

__int64 __fastcall Endpoint_UcxEvtDefaultEndpointUpdate(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned int *v10; // rax
  __int64 v12; // rdi
  int v13; // ebx
  __int64 v14; // rbp
  int DeviceSpeed; // eax
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r10
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // rax
  int v28; // r8d
  __int64 v29; // r8
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  _OWORD v32[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33; // [rsp+60h] [rbp-38h]

  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v32[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v3 = -1;
  }
  else
  {
    v3 = 40;
  }
  LOWORD(v32[0]) = v3;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v32);
  v4 = *((_QWORD *)&v32[0] + 1);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v32[0] + 1) + 24LL),
         off_140070068);
  v6 = v5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)v5 + 72LL),
      4u,
      0xDu,
      0x20u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
      *(_DWORD *)(v5 + 160),
      *(_DWORD *)(v4 + 32),
      *(_QWORD *)&v32[0]);
  }
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 88LL);
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 144LL);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14006FF00);
  memset((void *)(v9 + 8), 0, 0x70uLL);
  *(_QWORD *)v9 = v6;
  *(_DWORD *)(v9 + 16) = *(_DWORD *)(v4 + 32);
  v10 = XilEndpoint_AcquireBuffer((_BYTE *)v6, (*(_DWORD *)(v7 + 104) & 4) != 0 ? 2112 : 1056, (void **)v6, 0x31747045u);
  *(_QWORD *)(v9 + 8) = v10;
  if ( v10 )
  {
    v12 = *((_QWORD *)v10 + 2);
    v13 = *(_DWORD *)(v7 + 104) & 4;
    if ( (*(_DWORD *)(*(_QWORD *)v6 + 744LL) & 0x20000000) != 0 )
    {
      DeviceSpeed = UsbDevice_GetDeviceSpeedEx(*(_DWORD **)(v6 + 16), v13 != 0 ? 0x20 : 0);
      if ( DeviceSpeed )
      {
        v18 = DeviceSpeed - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                v22 = v21 - 1;
                if ( v22 )
                {
                  if ( v22 != 1 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LODWORD(v31) = UsbDevice_GetDeviceSpeedEx(v17);
                      LODWORD(v30) = *(unsigned __int8 *)(v23 + 143);
                      WPP_RECORDER_SF_DD(
                        *(PVOID *)(v24 + 72),
                        2u,
                        0xCu,
                        0x22u,
                        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
                        v30,
                        v31);
                    }
                    goto LABEL_33;
                  }
                  v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x700000;
                }
                else
                {
                  v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x600000;
                }
              }
              else
              {
                v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x500000;
              }
            }
            else
            {
              v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x400000;
            }
          }
          else
          {
            v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x300000;
          }
        }
        else
        {
          v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x100000;
        }
      }
      else
      {
        v25 = *(_DWORD *)(v16 + v12 + 32) & 0xFF0FFFFF | 0x200000;
      }
      *(_DWORD *)(v16 + v12 + 32) = v25;
    }
LABEL_33:
    *(_DWORD *)(v12 + 4) |= 2u;
    *(_DWORD *)((-(__int64)(v13 != 0) & 0x40) + v12 + 68) ^= ((unsigned __int8)*(_DWORD *)((-(__int64)(v13 != 0) & 0x40)
                                                                                         + v12
                                                                                         + 68) ^ (unsigned __int8)(8 * *(_DWORD *)(v6 + 136))) & 0x38;
    *(_WORD *)((-(__int64)(v13 != 0) & 0x40) + v12 + 70) = *(_WORD *)(v9 + 16);
    *(_BYTE *)((-(__int64)(v13 != 0) & 0x40) + v12 + 69) = 0;
    *(_BYTE *)((-(__int64)(v13 != 0) & 0x40) + v12 + 66) = 0;
    v14 = (-(__int64)(v13 != 0) & 0x40) + 64;
    *(_DWORD *)(v12 + v14) &= 0xFFFF80FF;
    v26 = *(_BYTE *)(v6 + 107) & 3;
    if ( v26 == 1
      || (*(_QWORD *)(*(_QWORD *)v6 + 736LL) & 0x10000000000000LL) != 0
      && v26 == 3
      && *(_BYTE *)(v6 + 106) >> 7 == 1
      && (v27 = *(_QWORD *)(v6 + 16), *(_WORD *)(v27 + 132) == 1529)
      && *(_WORD *)(v27 + 134) == 4353
      && *(_DWORD *)(v27 + 36) > 1u )
    {
      v28 = 0;
    }
    else
    {
      v28 = 6;
    }
    *(_DWORD *)((-(__int64)(v13 != 0) & 0x40) + v12 + 68) = v28 & 0xFFFFFFFE | *(_DWORD *)((-(__int64)(v13 != 0) & 0x40)
                                                                                         + v12
                                                                                         + 68) & 0xFFFFFFF8;
    *(_QWORD *)((-(__int64)(v13 != 0) & 0x40) + v12 + 72) = Endpoint_GetDequeuePointer(v6, 0);
    *(_DWORD *)(v6 + 168) = *(unsigned __int16 *)((-(__int64)(v13 != 0) & 0x40) + v12 + 70);
    Endpoint_InitializeTransferRing(v6, 0);
    memset((void *)(v9 + 24), 0, 0x60uLL);
    *(_DWORD *)(v9 + 60) = 13312;
    *(_QWORD *)(v9 + 64) = Endpoint_EvaluateContextCompletion;
    *(_QWORD *)(v9 + 72) = v9;
    *(_BYTE *)(v9 + 63) = *(_BYTE *)(*(_QWORD *)(v6 + 16) + 143LL);
    v29 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 48) = *(_QWORD *)(v29 + 24);
    *(_QWORD *)(v9 + 96) = v12;
    *(_DWORD *)(v9 + 104) = *(_DWORD *)(v29 + 44);
    *(_DWORD *)(v9 + 108) = 2;
    *(_QWORD *)(v9 + 112) = v6;
    return Command_SendCommand(v8, v9 + 24);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v31) = *(_DWORD *)(v6 + 160);
    LODWORD(v30) = *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)v6 + 72LL),
      2u,
      0xDu,
      0x21u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v30,
      v31);
    v10 = *(unsigned int **)(v9 + 8);
  }
  if ( v10 )
  {
    XilEndpoint_ReleaseBuffer(v6, (__int64)v10);
    *(_QWORD *)(v9 + 8) = 0LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225626LL);
}
