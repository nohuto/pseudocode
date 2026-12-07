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
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dqq
 */

__int64 __fastcall UsbDevice_SetAddress(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  char v3; // r8
  __int16 v5; // r13
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r9d
  __int64 v10; // rsi
  __int64 *v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v14; // rbp
  int v15; // r9d
  int v16; // r14d
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rsi
  int v20; // ecx
  unsigned int *v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // r10
  int DeviceSpeed; // eax
  _DWORD *v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  USHORT v35; // r9
  unsigned int v36; // edx
  int v37; // r8d
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // dl
  __int64 v42; // r8
  __int64 v43; // rsi
  __int16 v44; // cx
  __int64 v45; // r9
  __int64 v46; // rdx
  char v47; // al
  int v48; // r8d
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rdx
  int v53; // ecx
  __int64 v54; // rdx
  unsigned int v55; // eax
  __int64 v56; // rcx
  char v57; // r8
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v64[4]; // [rsp+28h] [rbp-50h]
  int v65; // [rsp+30h] [rbp-48h]
  __int128 v66; // [rsp+40h] [rbp-38h] BYREF
  __int64 v67; // [rsp+80h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_BYTE *)(a1 + 665);
  v5 = a2;
  v6 = *(_QWORD *)(v2 + 88);
  v67 = *(_QWORD *)(v2 + 144);
  v7 = 0;
  v8 = *(_QWORD *)((v3 != 0 ? 656LL : 648LL) + a1);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 44);
  }
  else
  {
    v9 = 0;
  }
  v10 = a1 + 648;
  v11 = (__int64 *)(a1 + 656);
  if ( !v3 )
  {
    v11 = (__int64 *)(a1 + 648);
  }
  v12 = *v11;
  if ( v12 )
  {
    v13 = *(void **)(v12 + 16);
  }
  else
  {
    v13 = 0LL;
  }
  memset(v13, 0, v9);
  if ( *(_BYTE *)(a1 + 665) )
  {
    v10 = a1 + 656;
  }
  if ( *(_QWORD *)v10 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 0;
  v16 = *(_DWORD *)(v6 + 104) & 4;
  v17 = *(_DWORD *)(v14 + 4) | 3;
  *(_DWORD *)(v14 + 4) = v17;
  *(_DWORD *)(a1 + 160) = v17;
  v18 = *(_DWORD *)(a1 + 36);
  v19 = v14 + (v16 != 0 ? 64LL : 32LL);
  if ( v18 > 1 )
  {
    v20 = 0;
    v21 = (unsigned int *)(a1 + 48);
    v22 = v18 - 1;
    do
    {
      v23 = *v21++;
      if ( v23 > 0xF )
      {
        v23 = 15;
      }
      v24 = v23 << v20;
      v20 += 4;
      v15 |= v24;
      --v22;
    }
    while ( v22 );
  }
  v25 = *(_DWORD *)v19 ^ (v15 ^ *(_DWORD *)v19) & 0xFFFFF;
  *(_DWORD *)v19 = v25;
  v26 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v26 + 744) & 0x20000000LL) == 0 )
  {
    v37 = *(_DWORD *)(a1 + 20);
    if ( v37 )
    {
      if ( v37 != 1 )
      {
        if ( v37 != 2 )
        {
          if ( v37 != 3 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              return (unsigned int)-1073741811;
            }
            v35 = 22;
            v65 = *(_DWORD *)(a1 + 20);
            *(_DWORD *)v64 = *(unsigned __int8 *)(a1 + 143);
            goto LABEL_29;
          }
          goto LABEL_40;
        }
LABEL_41:
        v36 = v25 & 0xFF0FFFFF | 0x300000;
        goto LABEL_44;
      }
LABEL_42:
      v36 = v25 & 0xFF0FFFFF | 0x100000;
      goto LABEL_44;
    }
LABEL_43:
    v36 = v25 & 0xFF0FFFFF | 0x200000;
    goto LABEL_44;
  }
  DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)a1);
  if ( !DeviceSpeed )
  {
    goto LABEL_43;
  }
  v29 = DeviceSpeed - 1;
  if ( !v29 )
  {
    goto LABEL_42;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    goto LABEL_41;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
LABEL_40:
    v36 = v25 & 0xFF0FFFFF | 0x400000;
    goto LABEL_44;
  }
  v32 = v31 - 1;
  if ( v32 )
  {
    v33 = v32 - 1;
    if ( v33 )
    {
      if ( v33 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v34 = UsbDevice_GetDeviceSpeedEx(v28);
        v35 = 21;
        v65 = v34;
        *(_DWORD *)v64 = *(unsigned __int8 *)(a1 + 143);
LABEL_29:
        WPP_RECORDER_SF_dd(
          *(PVOID *)(v26 + 72),
          2u,
          0xCu,
          v35,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *(_DWORD *)v64,
          v65);
        return (unsigned int)-1073741811;
      }
      v36 = v25 & 0xFF0FFFFF | 0x700000;
    }
    else
    {
      v36 = v25 & 0xFF0FFFFF | 0x600000;
    }
  }
  else
  {
    v36 = v25 & 0xFF0FFFFF | 0x500000;
  }
LABEL_44:
  *(_DWORD *)v19 = v36 & 0x7FFFFFF | 0x8000000;
  *(_BYTE *)(v19 + 6) = *(_BYTE *)(a1 + 44);
  v38 = *(_QWORD *)(a1 + 24);
  if ( v38 )
  {
    v39 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v38,
            off_1400711A8);
    if ( *(_DWORD *)(v39 + 152) > 1u )
    {
      *(_DWORD *)v19 |= 0x2000000u;
    }
    *(_BYTE *)(v19 + 8) = *(_BYTE *)(v39 + 143);
    if ( !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 20) < 2 && *(_DWORD *)(v39 + 152) )
    {
      *(_BYTE *)(a1 + 145) = 1;
    }
  }
  v40 = *(unsigned int *)(a1 + 40);
  if ( (_DWORD)v40 )
  {
    v41 = *(_BYTE *)(a1 + 4 * v40 + 44);
  }
  else
  {
    v41 = 0;
  }
  *(_BYTE *)((v16 != 0 ? 0x20 : 0) + v14 + 41) = v41;
  v42 = v16 != 0 ? 0x40 : 0;
  *(_DWORD *)(v42 + v14 + 68) ^= ((unsigned __int8)*(_DWORD *)(v42 + v14 + 68) ^ (unsigned __int8)(8
                                                                                                 * *(_DWORD *)(*(_QWORD *)(a1 + 184) + 136LL))) & 0x38;
  v43 = *(_QWORD *)(a1 + 184);
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
    || *(_WORD *)(v43 + 108)
    || !*(_BYTE *)(v43 + 43)
    || ((*(_DWORD *)(v43 + 136) - 1) & 0xFFFFFFFB) != 0 )
  {
    v44 = *(_WORD *)(v43 + 108) & 0x7FF;
  }
  else
  {
    v44 = *(_WORD *)(v43 + 113);
  }
  v45 = v16 != 0 ? 0x40 : 0;
  *(_WORD *)(v45 + v14 + 70) = v44;
  v46 = *(_QWORD *)(a1 + 184);
  v47 = *(_BYTE *)(v46 + 107) & 3;
  v66 = *(_OWORD *)(*(_QWORD *)v46 + 736LL);
  if ( v47 == 1 )
  {
    v48 = 0;
  }
  else if ( ((v47 == 3) & _bittest64((const signed __int64 *)&v66, 0x34u)) == 0
         || *(char *)(v46 + 106) >= 0
         || (v49 = *(_QWORD *)(v46 + 16), *(_WORD *)(v49 + 132) != 1529)
         || *(_WORD *)(v49 + 134) != 4353
         || (v48 = 0, *(_DWORD *)(v49 + 36) <= 1u) )
  {
    v48 = 6;
  }
  *(_DWORD *)((v16 != 0 ? 0x40 : 0) + v14 + 68) = v48 | *(_DWORD *)((v16 != 0 ? 0x40 : 0) + v14 + 68) & 0xFFFFFFF9;
  *(_DWORD *)(*(_QWORD *)(a1 + 184) + 168LL) = *(unsigned __int16 *)(v45 + v14 + 70);
  *(_QWORD *)((v16 != 0 ? 0x40 : 0) + v14 + 72) = Endpoint_GetDequeuePointer(*(_QWORD *)(a1 + 184), 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v51 = a1 + 656;
    if ( !*(_BYTE *)(a1 + 665) )
    {
      v51 = a1 + 648;
    }
    if ( *(_QWORD *)v51 )
    {
      v52 = *(_QWORD *)(*(_QWORD *)v51 + 16LL);
    }
    else
    {
      v52 = 0LL;
    }
    WPP_RECORDER_SF_dqq(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), v52, v50, 0x17u, MessageGuid);
  }
  memset((void *)(a1 + 464), 0, 0x60uLL);
  v53 = *(_DWORD *)(a1 + 500);
  *(_QWORD *)(a1 + 504) = UsbDevice_SetAddressCompletion;
  v54 = a1 + 648;
  *(_QWORD *)(a1 + 512) = a1;
  v55 = (v53 & 0xFFFF03FF | 0x2C00) ^ ((v53 & 0x3FF | 0x2C00) ^ (unsigned __int16)(v5 << 9)) & 0x200;
  v56 = a1 + 656;
  *(_DWORD *)(a1 + 500) = v55;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v57 = *(_BYTE *)(a1 + 665);
  if ( !v57 )
  {
    v56 = a1 + 648;
  }
  if ( *(_QWORD *)v56 )
  {
    v58 = *(_QWORD *)(*(_QWORD *)v56 + 24LL);
  }
  else
  {
    v58 = 0LL;
  }
  *(_QWORD *)(a1 + 488) = v58;
  if ( v57 )
  {
    v54 = a1 + 656;
  }
  if ( *(_QWORD *)v54 )
  {
    v59 = *(_QWORD *)(*(_QWORD *)v54 + 16LL);
  }
  else
  {
    v59 = 0LL;
  }
  *(_QWORD *)(a1 + 536) = v59;
  v60 = a1 + 656;
  if ( !v57 )
  {
    v60 = a1 + 648;
  }
  if ( *(_QWORD *)v60 )
  {
    v61 = *(_DWORD *)(*(_QWORD *)v60 + 44LL);
  }
  else
  {
    v61 = 0;
  }
  *(_DWORD *)(a1 + 544) = v61;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  Command_SendCommand(v67, a1 + 464);
  return v7;
}
