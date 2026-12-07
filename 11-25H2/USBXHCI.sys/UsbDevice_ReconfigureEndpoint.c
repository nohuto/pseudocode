/*
 * XREFs of UsbDevice_ReconfigureEndpoint
 * Callers:
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_InitializeEndpointContext
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 */

void __fastcall UsbDevice_ReconfigureEndpoint(
        __int64 a1,
        __int64 a2,
        void (__fastcall *a3)(__int64, __int64),
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // r9d
  __int64 v12; // r15
  __int64 *v13; // rcx
  __int64 v14; // rcx
  void *v15; // rcx
  __int64 v16; // rax
  _DWORD *v17; // rbp
  char v18; // al
  char *v19; // rsi
  int v20; // ecx
  __int64 v21; // rdx
  int DeviceSpeed; // eax
  _DWORD *v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // r11
  unsigned int v30; // eax
  int v31; // r14d
  __int64 v32; // r8
  __int64 v33; // r8
  unsigned int i; // r8d
  int v35; // eax
  __int64 *v36; // rax
  char v37; // cl
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // [rsp+28h] [rbp-60h]
  __int64 v44; // [rsp+30h] [rbp-58h]
  __int64 v45; // [rsp+40h] [rbp-48h]
  __int64 v46; // [rsp+90h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(v6 + 88);
  v46 = v8;
  v45 = *(_QWORD *)(v6 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(v6 + 72),
      4u,
      0xCu,
      0x57u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_DWORD *)(a2 + 160));
  }
  v9 = 0;
  v10 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v10 )
  {
    v11 = *(_DWORD *)(v10 + 44);
  }
  else
  {
    v11 = 0;
  }
  v12 = a1 + 648;
  v13 = (__int64 *)(a1 + 656);
  if ( !*(_BYTE *)(a1 + 665) )
  {
    v13 = (__int64 *)(a1 + 648);
  }
  v14 = *v13;
  if ( v14 )
  {
    v15 = *(void **)(v14 + 16);
  }
  else
  {
    v15 = 0LL;
  }
  memset(v15, 0, v11);
  v16 = a1 + 648;
  if ( *(_BYTE *)(a1 + 665) )
  {
    v16 = a1 + 656;
  }
  if ( *(_QWORD *)v16 )
  {
    v17 = *(_DWORD **)(*(_QWORD *)v16 + 16LL);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = -(*(_DWORD *)(v8 + 104) & 4);
  v17[1] |= 1u;
  v19 = (char *)v17 + (v18 != 0 ? 64LL : 32LL);
  if ( *(_BYTE *)(a1 + 144) )
  {
    v20 = *(_DWORD *)v19 | 0x4000000;
    *(_DWORD *)v19 = v20;
    v19[7] = *(_BYTE *)(a1 + 148);
    if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      if ( *(_DWORD *)(a1 + 152) > 1u )
      {
        *(_DWORD *)v19 = v20 | 0x2000000;
      }
      *((_DWORD *)v19 + 2) ^= (*((_DWORD *)v19 + 2) ^ (*(_DWORD *)(a1 + 156) << 16)) & 0x30000;
    }
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 736LL), 0x3Du) )
  {
    if ( !*(_BYTE *)(a1 + 144) )
    {
      v21 = *(_QWORD *)(a1 + 24);
      if ( v21 )
      {
        if ( *(int *)(a1 + 20) < 2
          && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                           WdfDriverGlobals,
                           v21,
                           off_1400711A8)
                       + 152) > 1u )
        {
          *(_DWORD *)v19 |= 0x2000000u;
        }
      }
    }
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x20000000LL) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)a1);
    if ( DeviceSpeed )
    {
      v24 = DeviceSpeed - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                if ( v28 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v44) = UsbDevice_GetDeviceSpeedEx(v23);
                    LODWORD(v43) = *(unsigned __int8 *)(a1 + 143);
                    WPP_RECORDER_SF_dd(
                      *(PVOID *)(v29 + 72),
                      2u,
                      0xCu,
                      0x58u,
                      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                      v43,
                      v44);
                  }
                  *(_QWORD *)(a1 + 560) = 0LL;
                  *(_QWORD *)(a1 + 568) = 0LL;
                  a3(a4, 3221225485LL);
                  return;
                }
                v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v30 = *(_DWORD *)v19 & 0xFF0FFFFF | 0x200000;
    }
    *(_DWORD *)v19 = v30;
  }
  v31 = *(_DWORD *)(a2 + 160);
  v32 = (unsigned int)(v31 - 1) + 2LL;
  if ( (*(_DWORD *)(v46 + 104) & 4) != 0 )
  {
    v33 = v32 << 6;
  }
  else
  {
    v33 = 32 * v32;
  }
  UsbDevice_InitializeEndpointContext(a1, a2, (_DWORD *)((char *)v17 + v33));
  for ( i = 0; i < 0x20; ++i )
  {
    v35 = *(_DWORD *)(a1 + 160);
    if ( _bittest(&v35, i) )
    {
      *(_DWORD *)v19 = (i << 27) | *(_DWORD *)v19 & 0x7FFFFFF;
    }
  }
  v17[1] |= 1 << v31;
  *v17 |= 1 << v31;
  memset((void *)(a1 + 464), 0, 0x60uLL);
  *(_QWORD *)(a1 + 512) = a1;
  *(_QWORD *)(a1 + 504) = UsbDevice_ConfigureEndpointCompletion;
  *(_DWORD *)(a1 + 500) = *(_DWORD *)(a1 + 500) & 0xFFFF01FF | 0x3000;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v36 = (__int64 *)(a1 + 648);
  v37 = *(_BYTE *)(a1 + 665);
  if ( v37 )
  {
    v36 = (__int64 *)(a1 + 656);
  }
  v38 = *v36;
  if ( v38 )
  {
    v39 = *(_QWORD *)(v38 + 24);
  }
  else
  {
    v39 = 0LL;
  }
  *(_QWORD *)(a1 + 488) = v39;
  v40 = (__int64 *)(a1 + 648);
  if ( v37 )
  {
    v40 = (__int64 *)(a1 + 656);
  }
  v41 = *v40;
  if ( v41 )
  {
    v42 = *(_QWORD *)(v41 + 16);
  }
  else
  {
    v42 = 0LL;
  }
  *(_QWORD *)(a1 + 536) = v42;
  if ( v37 )
  {
    v12 = a1 + 656;
  }
  if ( *(_QWORD *)v12 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)v12 + 44LL);
  }
  *(_QWORD *)(a1 + 560) = a3;
  *(_QWORD *)(a1 + 568) = a4;
  *(_DWORD *)(a1 + 544) = v9;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  Command_SendCommand(v45, a1 + 464);
}
