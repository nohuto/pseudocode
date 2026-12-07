/*
 * XREFs of HUBACPI_GetAcpiPortAttributes
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     HUBACPI_EnumChildren
 *     HUBACPI_EvalAcpiMethodEx
 *     HUBACPI_EvaluateDSD
 *     HUBACPI_EvaluateDsmMethod
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TUNNEL_RegisterUsb4HostForPort
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dDDDDD
 */

__int64 __fastcall HUBACPI_GetAcpiPortAttributes(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // rax
  char v4; // r14
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, _QWORD *); // rax
  int v6; // eax
  int v7; // esi
  USHORT v8; // r9
  int v10; // eax
  USHORT v11; // r9
  UCHAR v12; // dl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // al
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r13d
  _QWORD *i; // rax
  __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // r9
  USHORT v26; // r9
  UCHAR v27; // dl
  ULONG v28; // r8d
  int v29; // ecx
  __int64 v30; // rdx
  USHORT v31; // r9
  UCHAR v32; // dl
  ULONG v33; // r8d
  int v34; // ecx
  __int64 v35; // rcx
  const EVENT_DESCRIPTOR *v36; // rdx
  __int64 v37; // rcx
  USHORT v38; // r9
  unsigned __int64 v39; // rdx
  unsigned int v40; // r8d
  unsigned int v41; // r9d
  __int64 v42; // rax
  int v43; // esi
  char v44; // al
  int v45; // edx
  USHORT v46; // r9
  int v47; // eax
  __int64 v48; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-A9h]
  char v50[8]; // [rsp+28h] [rbp-A1h]
  char v51[8]; // [rsp+28h] [rbp-A1h]
  char v52[8]; // [rsp+28h] [rbp-A1h]
  char v53[8]; // [rsp+30h] [rbp-99h]
  char v54[8]; // [rsp+30h] [rbp-99h]
  __int64 v55; // [rsp+60h] [rbp-69h] BYREF
  __int64 v56; // [rsp+68h] [rbp-61h] BYREF
  __int64 v57; // [rsp+70h] [rbp-59h] BYREF
  __int128 v58; // [rsp+78h] [rbp-51h] BYREF
  __int64 v59; // [rsp+88h] [rbp-41h] BYREF
  __int64 v60; // [rsp+90h] [rbp-39h] BYREF
  __int64 v61; // [rsp+98h] [rbp-31h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-19h]
  __int64 v64; // [rsp+B8h] [rbp-11h]
  __int128 v65; // [rsp+C0h] [rbp-9h]
  __int64 v66; // [rsp+D0h] [rbp+7h]
  _QWORD v67[9]; // [rsp+D8h] [rbp+Fh] BYREF
  bool v68; // [rsp+138h] [rbp+6Fh]
  int v69; // [rsp+140h] [rbp+77h]
  __int64 v70; // [rsp+148h] [rbp+7Fh]

  v1 = 0;
  v66 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  v63 = 0LL;
  v67[0] = 0LL;
  v65 = v2;
  v62 = 0LL;
  v4 = 0;
  v59 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v60 = 0LL;
  v55 = 0LL;
  v61 = 0LL;
  LODWORD(v62) = 56;
  v64 = 0x100000001LL;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, _QWORD *))(WdfFunctions_01015 + 1536);
  v58 = 0LL;
  v6 = v5(WdfDriverGlobals, &v62, (unsigned int)ExDefaultNonPagedPoolType, 1748191317LL, 20LL, &v61, v67);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v4 = 0;
      goto LABEL_6;
    }
    v8 = 42;
LABEL_4:
    *(_DWORD *)v50 = v6;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 2536),
      2u,
      3u,
      v8,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      *(_QWORD *)v50);
    goto LABEL_5;
  }
  v10 = HUBACPI_EnumChildren(a1, v61);
  v7 = v10;
  if ( v10 == -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v11 = 43;
    v12 = 4;
LABEL_18:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), v12, 3u, v11, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    goto LABEL_5;
  }
  if ( v10 != -2147483643 )
  {
    goto LABEL_6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x2Cu, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
  }
  v13 = *(unsigned int *)(v67[0] + 4LL);
  v66 = 0LL;
  v63 = 0LL;
  v64 = 0x100000001LL;
  v65 = *(unsigned __int64 *)(a1 + 16);
  v62 = 0LL;
  LODWORD(v62) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v62,
         (unsigned int)ExDefaultNonPagedPoolType,
         1748191317LL,
         v13,
         &v60,
         &v59);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v11 = 45;
    goto LABEL_25;
  }
  v6 = HUBACPI_EnumChildren(a1, v60);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v8 = 46;
    goto LABEL_4;
  }
  v66 = 0LL;
  v63 = 0LL;
  v64 = 0x100000001LL;
  v65 = *(unsigned __int64 *)(a1 + 16);
  v62 = 0LL;
  LODWORD(v62) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v62,
         (unsigned int)ExDefaultNonPagedPoolType,
         1748191317LL,
         1044LL,
         &v55,
         &v56);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v11 = 47;
LABEL_25:
    v12 = 2;
    goto LABEL_18;
  }
  v68 = *(_WORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     WdfDriverGlobals->Driver,
                     off_14006C270)
                 + 104) >= 0x605u;
  v7 = HUBACPI_EvaluateDsmMethod(a1, 0LL, v14, v15, 7, 0, v55);
  if ( v7 >= 0 )
  {
    v17 = *(_DWORD *)(v56 + 16);
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        v68 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x33u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
        }
        goto LABEL_40;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v51 = *(_DWORD *)(v56 + 16);
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          2u,
          6u,
          0x34u,
          &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
          *(_QWORD *)v51);
      }
      v16 = v68;
    }
    else
    {
      v16 = 0;
      v68 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 3u, 3u, 0x32u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
        goto LABEL_50;
      }
    }
  }
  else
  {
    if ( v7 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v51 = -1073741772;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          2u,
          3u,
          0x31u,
          &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
          *(_QWORD *)v51);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x30u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    }
    v16 = v68;
  }
  if ( v16 )
  {
LABEL_40:
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x200u);
    goto LABEL_51;
  }
LABEL_50:
  _InterlockedAnd((volatile signed __int32 *)(a1 + 44), 0xFFFFFDFF);
LABEL_51:
  v69 = 1;
  v18 = v59 + 8;
  if ( *(_DWORD *)(v59 + 4) <= 1u )
  {
    goto LABEL_5;
  }
  while ( 1 )
  {
    v18 += *(unsigned int *)(v18 + 4) + 8LL;
    v70 = v18;
    if ( (*(_BYTE *)v18 & 1) == 0 || !*(_DWORD *)(v18 + 4) )
    {
      goto LABEL_65;
    }
    *((_QWORD *)&v58 + 1) = v18 + 8;
    WORD1(v58) = *(_WORD *)(v18 + 4);
    LOWORD(v58) = WORD1(v58) - 1;
    v7 = HUBACPI_EvalAcpiMethodEx(a1, (unsigned __int16 *)&v58, 1380204895, v55);
    if ( v7 < 0 )
    {
      v7 = 0;
      goto LABEL_64;
    }
    if ( !*(_DWORD *)(v56 + 8) || *(_WORD *)(v56 + 12) )
    {
      goto LABEL_64;
    }
    v21 = *(unsigned __int16 *)(v56 + 16);
    if ( !(_WORD)v21 || (unsigned __int16)v21 > *(_WORD *)(a1 + 48) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_64;
      }
      v38 = 53;
      goto LABEL_113;
    }
    for ( i = *(_QWORD **)(a1 + 2376); ; i = (_QWORD *)*i )
    {
      v23 = (__int64)(i - 31);
      if ( (_QWORD *)(a1 + 2376) == i )
      {
        goto LABEL_64;
      }
      if ( *(_WORD *)(v23 + 200) == (_WORD)v21 )
      {
        break;
      }
    }
    if ( (int)HUBACPI_EvaluateDsmMethod(a1, (unsigned __int16 *)&v58, v19, v20, 2, v21, v55) >= 0 )
    {
      if ( *(_WORD *)(v56 + 12) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_83;
        }
        v26 = 54;
        v27 = 2;
        v28 = 6;
      }
      else
      {
        v29 = *(unsigned __int16 *)(v56 + 16);
        *(_DWORD *)(v23 + 216) = v29;
        switch ( v29 )
        {
          case 0:
            goto LABEL_83;
          case 1:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_83;
            }
            v26 = 55;
            break;
          case 2:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_83;
            }
            v26 = 56;
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_83;
            }
            v26 = 57;
            *(_DWORD *)v52 = v29;
            v27 = 2;
            v28 = 6;
            goto LABEL_82;
        }
        v27 = 4;
        v28 = 3;
      }
      *(_DWORD *)v52 = v21;
LABEL_82:
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        v27,
        v28,
        v26,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v52);
    }
LABEL_83:
    v57 = 0LL;
    if ( *(_DWORD *)(v23 + 208) != 768 )
    {
      goto LABEL_89;
    }
    v30 = *(_QWORD *)(a1 + 2776);
    if ( v30 )
    {
      v57 = *(_QWORD *)(a1 + 2776);
    }
    else
    {
      if ( (int)HUBACPI_EvaluateDSD(a1, (unsigned __int16 *)&v58, v24, v25, v55, v21, (__int64)&v57) < 0 )
      {
        goto LABEL_89;
      }
      v30 = v57;
    }
    v7 = TUNNEL_RegisterUsb4HostForPort(a1, v30, v23);
    if ( v7 < 0 )
    {
      break;
    }
LABEL_89:
    if ( (int)HUBACPI_EvaluateDsmMethod(a1, (unsigned __int16 *)&v58, v24, v25, 5, v21, v55) < 0 )
    {
      goto LABEL_101;
    }
    if ( *(_WORD *)(v56 + 12) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_101;
      }
      v31 = 59;
      v32 = 2;
      v33 = 6;
    }
    else
    {
      v34 = *(_DWORD *)(v56 + 16);
      if ( !v34 )
      {
        goto LABEL_101;
      }
      if ( v34 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_101;
        }
        v31 = 61;
        *(_DWORD *)v51 = *(_DWORD *)(v56 + 16);
        v32 = 2;
        v33 = 6;
        goto LABEL_100;
      }
      *(_DWORD *)(v23 + 204) |= 0x400u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_101;
      }
      v31 = 60;
      v32 = 4;
      v33 = 3;
    }
    *(_DWORD *)v51 = v21;
LABEL_100:
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 2536),
      v32,
      v33,
      v31,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      *(_QWORD *)v51);
LABEL_101:
    v7 = HUBACPI_EvalAcpiMethodEx(a1, (unsigned __int16 *)&v58, 1129338207, v55);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v51 = v21;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          4u,
          3u,
          0x3Eu,
          &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
          *(_QWORD *)v51);
      }
      if ( (byte_14006FD11 & 0x40) != 0 )
      {
        v36 = &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_UPC_FAILURE;
        goto LABEL_106;
      }
      goto LABEL_107;
    }
    v37 = v56;
    if ( *(_DWORD *)(v56 + 8) )
    {
      v39 = v56 + 12;
      v40 = 0;
      if ( v56 + 12 < v56 + (unsigned __int64)*(unsigned int *)(v56 + 4) )
      {
        while ( 1 )
        {
          if ( v40 >= *(_DWORD *)(v37 + 8) )
          {
            goto LABEL_125;
          }
          if ( v40 >= 4 )
          {
            v43 = -1072431093;
            goto LABEL_130;
          }
          if ( *(_WORD *)v39 )
          {
            break;
          }
          v37 = acpiUpcPackageFields[2 * v40];
          v41 = acpiUpcPackageFields[2 * v40 + 1];
          if ( v41 == 1 )
          {
            *(_BYTE *)(v37 + v23 + 1340) = *(_BYTE *)(v39 + 4);
          }
          else
          {
            if ( v41 != 4 )
            {
              v43 = -1072431089;
LABEL_130:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v54 = v43;
                *(_DWORD *)v51 = v21;
                WPP_RECORDER_SF_dD(
                  *(PVOID *)(a1 + 2536),
                  2u,
                  6u,
                  0x40u,
                  &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
                  *(_QWORD *)v51,
                  *(_QWORD *)v54);
              }
              if ( (byte_14006FD11 & 0x40) != 0 )
              {
                *(_DWORD *)v51 = v43;
                LODWORD(MessageGuid) = v21;
                McTemplateK0pqq_EtwWriteTransfer(
                  v37,
                  &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_UPC_FAILURE,
                  0LL,
                  *(_QWORD *)(a1 + 16),
                  MessageGuid,
                  *(_QWORD *)v51);
              }
              v7 = 0;
              goto LABEL_64;
            }
            *(_DWORD *)(v37 + v23 + 1340) = *(_DWORD *)(v39 + 4);
          }
          v42 = *(unsigned __int16 *)(v39 + 2);
          if ( (unsigned __int16)v42 < 4u )
          {
            v42 = 4LL;
          }
          v37 = v56;
          v39 += v42 + 4;
          ++v40;
          if ( v39 >= v56 + (unsigned __int64)*(unsigned int *)(v56 + 4) )
          {
            goto LABEL_125;
          }
        }
        v43 = -1072431096;
        goto LABEL_130;
      }
LABEL_125:
      _InterlockedOr((volatile signed __int32 *)(v23 + 204), 2u);
      if ( *(_BYTE *)(v23 + 1340) )
      {
        _InterlockedOr((volatile signed __int32 *)(v23 + 204), 1u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(v23 + 204), 0xFFFFFFFE);
      }
      v44 = *(_BYTE *)(v23 + 1341);
      if ( v44 == 8 || (unsigned __int8)(v44 - 9) <= 1u )
      {
        _InterlockedOr((volatile signed __int32 *)(v23 + 204), 0x1000u);
        if ( *(_BYTE *)(v23 + 1341) == 10 )
        {
          _InterlockedOr((volatile signed __int32 *)(v23 + 204), 0x200u);
        }
        if ( v68 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDDDDD(
              *(PVOID *)(a1 + 2536),
              (*(_DWORD *)(v23 + 1344) >> 5) & 1,
              (*(_DWORD *)(v23 + 1344) >> 3) & 1,
              *(_DWORD *)(v23 + 1344) & 3,
              (int)MessageGuid,
              v21,
              (*(_DWORD *)(v23 + 1344) & 0x10) != 0);
          }
        }
        else
        {
          v45 = *(_DWORD *)(v23 + 1344);
          if ( v45 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v46 = 66;
LABEL_149:
            *(_DWORD *)v54 = v45;
            *(_DWORD *)v51 = v21;
            WPP_RECORDER_SF_dD(
              *(PVOID *)(a1 + 2536),
              2u,
              6u,
              v46,
              &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
              *(_QWORD *)v51,
              *(_QWORD *)v54);
          }
        }
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(v23 + 204), 0xFFFFEFFF);
        v45 = *(_DWORD *)(v23 + 1344);
        if ( v45 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v46 = 67;
          goto LABEL_149;
        }
      }
      v47 = HUBACPI_EvalAcpiMethodEx(a1, (unsigned __int16 *)&v58, 1145851999, v55);
      v7 = v47;
      if ( v47 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v54 = v47;
          *(_DWORD *)v51 = v21;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(a1 + 2536),
            4u,
            3u,
            0x44u,
            &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
            *(_QWORD *)v51,
            *(_QWORD *)v54);
        }
        if ( (byte_14006FD11 & 0x40) != 0 )
        {
          v36 = &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_PLD_FAILURE;
LABEL_106:
          *(_DWORD *)v51 = v7;
          LODWORD(MessageGuid) = v21;
          McTemplateK0pqq_EtwWriteTransfer(v35, v36, 0LL, *(_QWORD *)(a1 + 16), MessageGuid, *(_QWORD *)v51);
        }
LABEL_107:
        v7 = 0;
        goto LABEL_64;
      }
      v48 = v56;
      if ( *(_DWORD *)(v56 + 8) && *(_WORD *)(v56 + 12) == 2 && *(_WORD *)(v56 + 14) >= 0x10u )
      {
        *(_OWORD *)(v23 + 1352) = *(_OWORD *)(v56 + 16);
        _InterlockedOr((volatile signed __int32 *)(v23 + 204), 4u);
        if ( (*(_BYTE *)(v48 + 24) & 1) == 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v23 + 204), 0xFFFFFFFE);
        }
        _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x40000u);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v51 = v21;
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 2536),
            2u,
            6u,
            0x45u,
            &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
            *(_QWORD *)v51);
        }
        if ( (byte_14006FD11 & 0x40) != 0 )
        {
          *(_DWORD *)v51 = v7;
          LODWORD(MessageGuid) = v21;
          McTemplateK0pqq_EtwWriteTransfer(
            v35,
            &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_PLD_FAILURE,
            0LL,
            *(_QWORD *)(a1 + 16),
            MessageGuid,
            *(_QWORD *)v51);
        }
      }
      goto LABEL_64;
    }
    if ( (byte_14006FD11 & 0x40) != 0 )
    {
      *(_DWORD *)v51 = -1072431093;
      LODWORD(MessageGuid) = v21;
      McTemplateK0pqq_EtwWriteTransfer(
        v56,
        &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_UPC_FAILURE,
        0LL,
        *(_QWORD *)(a1 + 16),
        MessageGuid,
        *(_QWORD *)v51);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = 63;
LABEL_113:
      *(_DWORD *)v51 = v21;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        6u,
        v38,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v51);
    }
LABEL_64:
    v18 = v70;
LABEL_65:
    if ( (unsigned int)++v69 >= *(_DWORD *)(v59 + 4) )
    {
      goto LABEL_5;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v53 = v7;
    *(_DWORD *)v52 = *(unsigned __int16 *)(v23 + 200);
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1 + 2536),
      2u,
      3u,
      0x3Au,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      *(_QWORD *)v52,
      *(_QWORD *)v53);
  }
  v4 = 1;
LABEL_6:
  if ( v60 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v55 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v61 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v4 == 1 )
  {
    return (unsigned int)v7;
  }
  return v1;
}
