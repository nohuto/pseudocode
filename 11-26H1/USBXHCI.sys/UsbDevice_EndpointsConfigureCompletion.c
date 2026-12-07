/*
 * XREFs of UsbDevice_EndpointsConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_Disable
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_dqL
 *     WPP_RECORDER_SF_dqq
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 */

void __fastcall UsbDevice_EndpointsConfigureCompletion(__int64 a1, int a2, _OWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rsi
  _BYTE *v14; // rdi
  char v15; // bp
  int v16; // edi
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int i; // r14d
  __int64 v22; // rax
  __int64 v23; // r8
  char v24; // al
  unsigned int j; // ebp
  __int64 v26; // rax
  __int64 v27; // r8
  unsigned int k; // r14d
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rbp
  __int64 v33; // rcx
  unsigned int v34; // r14d
  unsigned int *m; // rbp
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  unsigned int n; // edi
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rdi
  _DWORD *v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // r14
  int v47; // ecx
  int DeviceSpeed; // eax
  _DWORD *v49; // rcx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // r10
  unsigned int v56; // eax
  __int64 v57; // rdx
  unsigned int ii; // ebp
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  int v64; // eax
  __int64 v65; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  char v67[8]; // [rsp+30h] [rbp-88h]
  char v68; // [rsp+40h] [rbp-78h]
  char v69[4]; // [rsp+44h] [rbp-74h] BYREF
  char v70[8]; // [rsp+48h] [rbp-70h]
  __int64 v71; // [rsp+50h] [rbp-68h]
  __int64 v72; // [rsp+58h] [rbp-60h]
  _OWORD v73[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v74; // [rsp+80h] [rbp-38h]

  v3 = *(_QWORD **)(a1 + 48);
  memset(v73, 0, sizeof(v73));
  v74 = 0LL;
  v7 = v3[1];
  v8 = 10LL;
  v9 = v3[56];
  *(_DWORD *)v69 = 0;
  v68 = 0;
  v10 = *(_QWORD *)(v7 + 88);
  v72 = *(_QWORD *)(v7 + 144);
  v71 = v10;
  *(_QWORD *)v70 = v9;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      LOWORD(v73[0]) = -1;
    }
    else
    {
      LOWORD(v73[0]) = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    LOWORD(v73[0]) = 40;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    v9,
    v73);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006FF00);
  v13 = *((_QWORD *)&v73[0] + 1);
  v14 = (_BYTE *)v11;
  if ( a2 == 3 )
  {
    if ( !*(_DWORD *)(*((_QWORD *)&v73[0] + 1) + 24LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v3[1] + 72LL),
          4u,
          0xCu,
          0x40u,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *((unsigned __int8 *)v3 + 143),
          *v3,
          *(_DWORD *)(*((_QWORD *)&v73[0] + 1) + 40LL));
      }
      goto LABEL_30;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqd(
        *(PVOID *)(v3[1] + 72LL),
        4u,
        0xCu,
        0x41u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *((unsigned __int8 *)v3 + 143),
        *v3,
        *(_DWORD *)(*((_QWORD *)&v73[0] + 1) + 24LL));
    }
LABEL_12:
    v15 = 1;
    v16 = -1073741823;
    goto LABEL_32;
  }
  v17 = *(_BYTE *)(a1 + 60);
  if ( v17 == 1 )
  {
    v18 = *(_QWORD *)(v3[1] + 136LL);
    if ( *(_BYTE *)(v18 + 80)
      && ((v19 = *(_QWORD *)(*(_QWORD *)(v18 + 88) + 8LL), *((_BYTE *)v3 + 664)) && *(_DWORD *)(v19 + 1176) == 2
       || *(_DWORD *)(v19 + 1176) == 1) )
    {
      XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)(v18 + 16), (__int64)v3, 0LL, v69);
    }
    else
    {
      XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)v3 + (*((_BYTE *)v3 + 665) != 0 ? 624LL : 616LL));
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72LL), 4u, v20, 0x42u, MessageGuid);
    }
    *(_DWORD *)(v13 + 76) = *(_DWORD *)(a1 + 64);
    if ( *v14 || v14[1] )
    {
      v16 = -1073741823;
LABEL_31:
      v15 = 0;
LABEL_32:
      for ( i = 0; i < *(_DWORD *)(v13 + 40); ++i )
      {
        v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v13 + 48) + 8LL * i),
                off_140070068);
        Endpoint_Disable(v22, 0LL, v23);
      }
      if ( v15 != 1 )
      {
        goto LABEL_53;
      }
      goto LABEL_51;
    }
    v68 = 1;
LABEL_30:
    v16 = 0;
    goto LABEL_31;
  }
  if ( v17 == 11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v3[1] + 72LL),
        4u,
        0xCu,
        0x43u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 61),
        *v3);
    }
    if ( !*(_DWORD *)(v13 + 24) )
    {
      goto LABEL_30;
    }
    goto LABEL_12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v67 = *v3;
    WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72LL), 2u, v12, 0x44u, MessageGuid);
  }
  v24 = *(_BYTE *)(a1 + 60);
  switch ( v24 )
  {
    case 8:
    case 35:
      if ( *(_DWORD *)(v13 + 24) )
      {
        *(_DWORD *)(v13 + 72) |= 1u;
      }
      break;
    case 7:
      if ( *(_DWORD *)(v13 + 24) )
      {
        *(_DWORD *)(v13 + 72) |= 2u;
      }
      break;
    case 29:
      if ( *(_DWORD *)(v13 + 24) )
      {
        *(_DWORD *)(v13 + 72) |= 4u;
      }
      *(_DWORD *)(v13 + 76) = *(_DWORD *)(a1 + 64);
      break;
  }
  if ( !*(_DWORD *)(v13 + 40) )
  {
    v16 = -1073741823;
LABEL_51:
    for ( j = 0; j < *(_DWORD *)(v13 + 24); ++j )
    {
      v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(v13 + 32) + 8LL * j),
              off_140070068);
      Endpoint_Disable(v26, 0LL, v27);
    }
LABEL_53:
    if ( v68 == 1 )
    {
      for ( k = 0; k < *(_DWORD *)(v13 + 24); v3[*(unsigned int *)(v32 + 160) + 22] = v32 )
      {
        v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v13 + 32) + 8LL * k),
                off_140070068);
        v32 = v29;
        v33 = v3[*(unsigned int *)(v29 + 160) + 22];
        if ( v33 && v33 != v29 )
        {
          LOBYTE(v30) = 1;
          Endpoint_Disable(v33, v30, v31);
          v3[*(unsigned int *)(v32 + 160) + 22] = 0LL;
        }
        ++k;
      }
    }
    if ( v16 >= 0 )
    {
      v34 = 0;
      for ( m = *(unsigned int **)(v13 + 88); v34 < *(_DWORD *)(v13 + 84); m = (unsigned int *)((char *)m + *m) )
      {
        UsbDevice_GetEndpointOffloadInformation((__int64)v3, v13, (__int64)m);
        ++v34;
      }
    }
    UsbDevice_SetConfigureRequestStatus((__int64)v3, v16);
    if ( v16 < 0 )
    {
      v39 = 2LL;
    }
    else
    {
      v39 = 1LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(v36, v39, v37, v38);
    return;
  }
  if ( !*(_DWORD *)(v13 + 24) || *v14 == 1 || v14[1] == 1 )
  {
    UsbDevice_SetConfigureRequestStatus((__int64)v3, -1073741823);
    Controller_HwVerifierBreakIfEnabled(
      v3[1],
      *v3,
      0LL,
      0x80000LL,
      "Configure Endpoints command failed when only disabling endpoints",
      (_OWORD *)(a1 + 24),
      a3);
    Controller_ReportFatalError(v3[1], 2u, 4119, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v14[1] = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)&v67[4] = *(_DWORD *)&v70[4];
    WPP_RECORDER_SF_dqq(*(PVOID *)(v3[1] + 72LL), *((unsigned __int8 *)v3 + 143), v12, 0x45u, MessageGuid);
  }
  for ( n = 0; n < *(_DWORD *)(v13 + 24); ++n )
  {
    v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(v13 + 32) + 8LL * n),
            off_140070068);
    Endpoint_Disable(v41, 0LL, v42);
  }
  v43 = *(_QWORD *)((char *)v3 + (*((_BYTE *)v3 + 665) != 0 ? 8 : 0) + 648);
  if ( v43 )
  {
    v44 = *(_DWORD **)(v43 + 16);
  }
  else
  {
    v44 = 0LL;
  }
  if ( (*(_DWORD *)(v71 + 104) & 4) != 0 )
  {
    memset(v44, 0, 0x840uLL);
    v45 = 71LL;
    v46 = 16LL;
    v8 = 18LL;
  }
  else
  {
    memset(v44, 0, 0x420uLL);
    v45 = 39LL;
    v46 = 8LL;
  }
  v44[1] |= 1u;
  if ( *((_BYTE *)v3 + 144) )
  {
    v47 = v44[v46];
    v44[v46] = v47 | 0x4000000;
    *((_BYTE *)v44 + v45) = *((_BYTE *)v3 + 148);
    if ( *((_DWORD *)v3 + 5) == 2 )
    {
      if ( *((_DWORD *)v3 + 38) > 1u )
      {
        v44[v46] = v47 | 0x6000000;
      }
      v44[v8] ^= (v44[v8] ^ (*((_DWORD *)v3 + 39) << 16)) & 0x30000;
    }
  }
  if ( (*(_DWORD *)(v3[1] + 744LL) & 0x20000000) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx(v3);
    if ( DeviceSpeed )
    {
      v50 = DeviceSpeed - 1;
      if ( v50 )
      {
        v51 = v50 - 1;
        if ( v51 )
        {
          v52 = v51 - 1;
          if ( v52 )
          {
            v53 = v52 - 1;
            if ( v53 )
            {
              v54 = v53 - 1;
              if ( v54 )
              {
                if ( v54 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v67 = UsbDevice_GetDeviceSpeedEx(v49);
                    WPP_RECORDER_SF_DD(
                      *(PVOID *)(v55 + 72),
                      2u,
                      0xCu,
                      0x46u,
                      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                      *((unsigned __int8 *)v3 + 143),
                      *(_QWORD *)v67);
                  }
                  return;
                }
                v56 = v44[v46] & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v56 = v44[v46] & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v56 = v44[v46] & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v56 = v44[v46] & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v56 = v44[v46] & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v56 = v44[v46] & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v56 = v44[v46] & 0xFF0FFFFF | 0x200000;
    }
    v44[v46] = v56;
  }
  if ( (*(_QWORD *)(v3[1] + 736LL) & 0x2000000000000000LL) != 0 && !*((_BYTE *)v3 + 144) )
  {
    v57 = v3[3];
    if ( v57 )
    {
      if ( *((int *)v3 + 5) < 2
        && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                         WdfDriverGlobals,
                         v57,
                         off_1400701A8)
                     + 152) > 1u )
      {
        v44[v46] |= 0x2000000u;
      }
    }
  }
  for ( ii = 0; ii < *(_DWORD *)(v13 + 40); *v44 |= 1 << *(_DWORD *)(v59 + 160) )
  {
    v59 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(v13 + 48) + 8LL * ii++),
            off_140070068);
  }
  memset(v3 + 58, 0, 0x60uLL);
  *((_DWORD *)v3 + 125) = 12288;
  v3[63] = UsbDevice_EndpointsConfigureCompletion;
  *((_BYTE *)v3 + 503) = *((_BYTE *)v3 + 143);
  v3[64] = v3;
  v60 = *((_BYTE *)v3 + 665) != 0 ? 8 : 0;
  v61 = *(_QWORD *)((char *)v3 + v60 + 648);
  if ( v61 )
  {
    v62 = *(_QWORD *)(v61 + 24);
  }
  else
  {
    v62 = 0LL;
  }
  v3[61] = v62;
  v3[67] = v44;
  v63 = *(_QWORD *)((char *)v3 + v60 + 648);
  if ( v63 )
  {
    v64 = *(_DWORD *)(v63 + 44);
  }
  else
  {
    v64 = 0;
  }
  v65 = v72;
  *((_DWORD *)v3 + 136) = v64;
  *((_DWORD *)v3 + 137) = 1;
  v3[69] = v3;
  Command_SendCommand(v65, (__int64)(v3 + 58));
}
