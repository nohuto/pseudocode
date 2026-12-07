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
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall UsbDevice_ReconfigureEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64),
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v9; // r13
  __int64 v10; // rax
  void *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdi
  _DWORD *v14; // rdi
  int v15; // edx
  __int64 v16; // rsi
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rdx
  int DeviceSpeed; // eax
  _DWORD *v21; // rcx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // r11
  unsigned int v29; // eax
  int v30; // ebp
  int *v31; // r8
  unsigned int i; // r8d
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // [rsp+28h] [rbp-60h]
  __int64 v39; // [rsp+30h] [rbp-58h]
  __int64 v40; // [rsp+90h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(v6 + 88);
  v40 = *(_QWORD *)(v6 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v6 + 72),
      4u,
      0xCu,
      0x57u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_DWORD *)(a2 + 160));
  }
  v10 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v10 )
  {
    v11 = *(void **)(v10 + 16);
    v12 = *(_DWORD *)(v10 + 44);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
  }
  memset(v11, 0, v12);
  v13 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v13 )
  {
    v14 = *(_DWORD **)(v13 + 16);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = *(_DWORD *)(v9 + 104) & 4;
  v14[1] |= 1u;
  v16 = v15 != 0 ? 0x20 : 0;
  if ( *(_BYTE *)(a1 + 144) )
  {
    v17 = *(_DWORD *)((char *)v14 + v16 + 32);
    *(_DWORD *)((char *)v14 + v16 + 32) = v17 | 0x4000000;
    *((_BYTE *)v14 + (v15 != 0 ? 0x20 : 0) + 39) = *(_BYTE *)(a1 + 148);
    if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      if ( *(_DWORD *)(a1 + 152) > 1u )
      {
        *(_DWORD *)((char *)v14 + v16 + 32) = v17 | 0x6000000;
      }
      v18 = v15 != 0 ? 0x20 : 0;
      *(_DWORD *)((char *)v14 + v18 + 40) ^= (*(_DWORD *)((char *)v14 + v18 + 40) ^ (*(_DWORD *)(a1 + 156) << 16)) & 0x30000;
    }
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x2000000000000000LL) != 0 && !*(_BYTE *)(a1 + 144) )
  {
    v19 = *(_QWORD *)(a1 + 24);
    if ( v19 )
    {
      if ( *(int *)(a1 + 20) < 2
        && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                         WdfDriverGlobals,
                         v19,
                         off_1400701A8)
                     + 152) > 1u )
      {
        *(_DWORD *)((char *)v14 + v16 + 32) |= 0x2000000u;
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x20000000) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)a1);
    if ( DeviceSpeed )
    {
      v22 = DeviceSpeed - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                if ( v26 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v39) = UsbDevice_GetDeviceSpeedEx(v21);
                    LODWORD(v38) = *(unsigned __int8 *)(a1 + 143);
                    WPP_RECORDER_SF_DD(
                      *(PVOID *)(v27 + 72),
                      2u,
                      0xCu,
                      0x58u,
                      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                      v38,
                      v39);
                  }
                  *(_QWORD *)(a1 + 560) = 0LL;
                  *(_QWORD *)(a1 + 568) = 0LL;
                  return a3(a4, 3221225485LL);
                }
                v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v29 = *(_DWORD *)((char *)v14 + v16 + 32) & 0xFF0FFFFF | 0x200000;
    }
    *(_DWORD *)((char *)v14 + v16 + 32) = v29;
  }
  v30 = *(_DWORD *)(a2 + 160);
  v31 = &v14[16 * (unsigned __int64)(unsigned int)(v30 - 1) + 32];
  if ( (*(_BYTE *)(v9 + 104) & 4) == 0 )
  {
    v31 = &v14[8 * (v30 - 1) + 16];
  }
  UsbDevice_InitializeEndpointContext(a1, a2, v31);
  for ( i = 0; i < 0x20; ++i )
  {
    v33 = *(_DWORD *)(a1 + 160);
    if ( _bittest(&v33, i) )
    {
      *(_DWORD *)((char *)v14 + v16 + 32) = (i << 27) | *(_DWORD *)((char *)v14 + v16 + 32) & 0x7FFFFFF;
    }
  }
  v14[1] |= 1 << v30;
  *v14 |= 1 << v30;
  memset((void *)(a1 + 464), 0, 0x60uLL);
  *(_DWORD *)(a1 + 500) = 12288;
  *(_QWORD *)(a1 + 504) = UsbDevice_ConfigureEndpointCompletion;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  *(_QWORD *)(a1 + 512) = a1;
  v34 = *(_BYTE *)(a1 + 665) != 0 ? 8 : 0;
  v35 = *(_QWORD *)(a1 + v34 + 648);
  if ( v35 )
  {
    v35 = *(_QWORD *)(v35 + 24);
  }
  *(_QWORD *)(a1 + 488) = v35;
  v36 = *(_QWORD *)(a1 + v34 + 648);
  if ( v36 )
  {
    v36 = *(_QWORD *)(v36 + 16);
  }
  *(_QWORD *)(a1 + 536) = v36;
  v37 = *(_QWORD *)(a1 + v34 + 648);
  if ( v37 )
  {
    LODWORD(v37) = *(_DWORD *)(v37 + 44);
  }
  *(_DWORD *)(a1 + 544) = v37;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  *(_QWORD *)(a1 + 560) = a3;
  *(_QWORD *)(a1 + 568) = a4;
  return Command_SendCommand(v40, a1 + 464);
}
