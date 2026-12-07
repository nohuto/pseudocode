/*
 * XREFs of UsbDevice_SetAddress
 * Callers:
 *     UsbDevice_EnableCompletion
 *     UsbDevice_UcxEvtAddress
 * Callees:
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Endpoint_GetDequeuePointer
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dqq
 */

__int64 __fastcall UsbDevice_SetAddress(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rax
  void *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // r14d
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // rsi
  unsigned int v16; // r10d
  char v17; // cl
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // r10
  int DeviceSpeed; // eax
  _DWORD *v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  USHORT v29; // r9
  int v31; // edx
  int v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  char v36; // dl
  __int64 v37; // rbp
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int16 v41; // cx
  __int64 v42; // r9
  __int64 v43; // rdx
  int v44; // r8d
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // eax
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v58[4]; // [rsp+28h] [rbp-60h]
  int v59; // [rsp+30h] [rbp-58h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 88);
  v6 = *(_QWORD *)(v2 + 144);
  v7 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    v9 = *(_DWORD *)(v7 + 44);
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
  }
  memset(v8, 0, v9);
  v10 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 16);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_DWORD *)(v5 + 104) & 4;
  v13 = 0;
  v14 = 1LL;
  *(_DWORD *)(v11 + 4) |= 3u;
  v15 = v12 != 0 ? 0x20 : 0;
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(v11 + 4);
  v16 = *(_DWORD *)(a1 + 36);
  if ( v16 > 1 )
  {
    do
    {
      v17 = 4 * v14 - 4;
      v18 = *(_DWORD *)(a1 + 4LL * (unsigned int)v14 + 44);
      if ( v18 > 0xF )
      {
        v18 = 15;
      }
      v14 = (unsigned int)(v14 + 1);
      v13 |= v18 << v17;
    }
    while ( (unsigned int)v14 < v16 );
  }
  v19 = *(_DWORD *)(v11 + v15 + 32) ^ (v13 ^ *(_DWORD *)(v11 + v15 + 32)) & 0xFFFFFu;
  *(_DWORD *)(v11 + v15 + 32) = v19;
  v20 = *(_QWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v20 + 744) & 0x20000000) == 0 )
  {
    v32 = *(_DWORD *)(a1 + 20);
    if ( v32 )
    {
      if ( v32 != 1 )
      {
        if ( v32 != 2 )
        {
          if ( v32 != 3 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              return 3221225485LL;
            }
            v29 = 22;
            v59 = *(_DWORD *)(a1 + 20);
            *(_DWORD *)v58 = *(unsigned __int8 *)(a1 + 143);
            goto LABEL_21;
          }
          goto LABEL_32;
        }
LABEL_33:
        v31 = v19 & 0xFF0FFFFF | 0x300000;
        goto LABEL_36;
      }
LABEL_34:
      v31 = v19 & 0xFF0FFFFF | 0x100000;
      goto LABEL_36;
    }
LABEL_35:
    v31 = v19 & 0xFF0FFFFF | 0x200000;
    goto LABEL_36;
  }
  DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)a1, v19, v14);
  if ( !DeviceSpeed )
  {
    goto LABEL_35;
  }
  v23 = DeviceSpeed - 1;
  if ( !v23 )
  {
    goto LABEL_34;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    goto LABEL_33;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
LABEL_32:
    v31 = v19 & 0xFF0FFFFF | 0x400000;
    goto LABEL_36;
  }
  v26 = v25 - 1;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 3221225485LL;
        }
        v28 = UsbDevice_GetDeviceSpeedEx(v22);
        v29 = 21;
        v59 = v28;
        *(_DWORD *)v58 = *(unsigned __int8 *)(a1 + 143);
LABEL_21:
        WPP_RECORDER_SF_DD(
          *(PVOID *)(v20 + 72),
          2u,
          0xCu,
          v29,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *(_DWORD *)v58,
          v59);
        return 3221225485LL;
      }
      v31 = v19 & 0xFF0FFFFF | 0x700000;
    }
    else
    {
      v31 = v19 & 0xFF0FFFFF | 0x600000;
    }
  }
  else
  {
    v31 = v19 & 0xFF0FFFFF | 0x500000;
  }
LABEL_36:
  *(_DWORD *)(v11 + v15 + 32) = v31 & 0x7FFFFFF | 0x8000000;
  *(_BYTE *)(v11 + (v12 != 0 ? 0x20 : 0) + 38) = *(_BYTE *)(a1 + 44);
  v33 = *(_QWORD *)(a1 + 24);
  if ( v33 )
  {
    v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v33,
            off_1400701A8);
    if ( *(_DWORD *)(v34 + 152) > 1u )
    {
      *(_DWORD *)(v11 + v15 + 32) |= 0x2000000u;
    }
    *(_BYTE *)(v11 + (v12 != 0 ? 0x20 : 0) + 40) = *(_BYTE *)(v34 + 143);
    if ( !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 20) < 2 && *(_DWORD *)(v34 + 152) )
    {
      *(_BYTE *)(a1 + 145) = 1;
    }
  }
  v35 = *(unsigned int *)(a1 + 40);
  if ( (_DWORD)v35 )
  {
    v36 = *(_BYTE *)(a1 + 4 * v35 + 44);
  }
  else
  {
    v36 = 0;
  }
  *(_BYTE *)(v11 + (v12 != 0 ? 0x20 : 0) + 41) = v36;
  v37 = v12 != 0 ? 0x40 : 0;
  v38 = *(unsigned int *)(v11 + v37 + 68);
  v39 = (unsigned int)v38 ^ ((unsigned __int8)v38 ^ (unsigned __int8)(8 * *(_DWORD *)(*(_QWORD *)(a1 + 184) + 136LL))) & 0x38;
  *(_DWORD *)(v11 + v37 + 68) = v39;
  v40 = *(_QWORD *)(a1 + 184);
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v39, v38)
    || *(_WORD *)(v40 + 108)
    || !*(_BYTE *)(v40 + 43)
    || ((*(_DWORD *)(v40 + 136) - 1) & 0xFFFFFFFB) != 0 )
  {
    v41 = *(_WORD *)(v40 + 108) & 0x7FF;
  }
  else
  {
    v41 = *(_WORD *)(v40 + 113);
  }
  v42 = v12 != 0 ? 0x40 : 0;
  *(_WORD *)(v11 + v42 + 70) = v41;
  v43 = *(_QWORD *)(a1 + 184);
  v44 = *(_BYTE *)(v43 + 107) & 3;
  if ( v44 == 1 )
  {
    v45 = 0;
  }
  else if ( (*(_QWORD *)(*(_QWORD *)v43 + 736LL) & 0x10000000000000LL) == 0
         || v44 != 3
         || *(_BYTE *)(v43 + 106) >> 7 != 1
         || (v46 = *(_QWORD *)(v43 + 16), *(_WORD *)(v46 + 132) != 1529)
         || *(_WORD *)(v46 + 134) != 4353
         || (v45 = 0, *(_DWORD *)(v46 + 36) <= 1u) )
  {
    v45 = 6;
  }
  *(_DWORD *)(v11 + v37 + 68) = v45 | *(_DWORD *)(v11 + v37 + 68) & 0xFFFFFFF9;
  *(_DWORD *)(*(_QWORD *)(a1 + 184) + 168LL) = *(unsigned __int16 *)(v11 + v42 + 70);
  *(_QWORD *)(v11 + (v12 != 0 ? 0x40 : 0) + 72) = Endpoint_GetDequeuePointer(*(_QWORD *)(a1 + 184), 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v48 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + a1 + 648);
    if ( v48 )
    {
      v49 = *(_QWORD *)(v48 + 16);
    }
    else
    {
      v49 = 0LL;
    }
    WPP_RECORDER_SF_dqq(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), v49, v47, 0x17u, MessageGuid);
  }
  memset((void *)(a1 + 464), 0, 0x60uLL);
  *(_QWORD *)(a1 + 512) = a1;
  *(_QWORD *)(a1 + 504) = UsbDevice_SetAddressCompletion;
  *(_DWORD *)(a1 + 500) = (a2 & 1 | 0x16) << 9;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v50 = *(_BYTE *)(a1 + 665) != 0 ? 8 : 0;
  v51 = *(_QWORD *)(v50 + a1 + 648);
  if ( v51 )
  {
    v52 = *(_QWORD *)(v51 + 24);
  }
  else
  {
    v52 = 0LL;
  }
  *(_QWORD *)(a1 + 488) = v52;
  v53 = *(_QWORD *)(v50 + a1 + 648);
  if ( v53 )
  {
    v54 = *(_QWORD *)(v53 + 16);
  }
  else
  {
    v54 = 0LL;
  }
  *(_QWORD *)(a1 + 536) = v54;
  v55 = *(_QWORD *)(v50 + a1 + 648);
  if ( v55 )
  {
    v56 = *(_DWORD *)(v55 + 44);
  }
  else
  {
    v56 = 0;
  }
  *(_DWORD *)(a1 + 544) = v56;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  Command_SendCommand(v6, a1 + 464);
  return 0LL;
}
