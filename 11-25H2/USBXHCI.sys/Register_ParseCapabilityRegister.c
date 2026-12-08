/*
 * XREFs of Register_ParseCapabilityRegister
 * Callers:
 *     Register_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     Controller_IsSecureDevice
 *     Etw_ControllerFirmareVersionUpdate
 *     Feature_2322487609__private_IsEnabledDeviceUsageNoInline
 *     Feature_2590923066__private_IsEnabledDeviceUsageNoInline
 *     Feature_823811385__private_IsEnabledDeviceUsageNoInline
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_FindFirstExtendedCapability
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_ddddd
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_ParseCapabilityRegister(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int16 v4; // ax
  __int64 v5; // rcx
  __int64 Ulong; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  USHORT v9; // r9
  unsigned int v10; // eax
  unsigned __int8 v11; // bl
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int8 v16; // cl
  __int64 v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // r8d
  int v23; // eax
  USHORT v24; // r9
  int v25; // r8d
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // r8d
  const char *v32; // r9
  int v33; // eax
  unsigned int v34; // r8d
  int v35; // edx
  int v36; // eax
  USHORT v37; // r9
  unsigned int v38; // eax
  unsigned int v39; // r10d
  unsigned __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned int v44; // r8d
  unsigned int v45; // eax
  unsigned int v46; // r11d
  unsigned int v47; // ecx
  int v48; // ecx
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r10
  unsigned int *FirstExtendedCapability; // rax
  __int64 v54; // rcx
  unsigned int v55; // eax
  unsigned __int64 v56; // rbx
  USHORT v57; // r9
  unsigned __int64 v58; // rdx
  __int64 v59; // r8
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rcx
  char v62; // al
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  unsigned int v65; // eax
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rdx
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rcx
  __int64 v71; // rax
  unsigned __int64 v72; // rax
  int v73; // eax
  char v75[8]; // [rsp+28h] [rbp-80h]
  __int64 v76; // [rsp+30h] [rbp-78h]
  __int64 v77; // [rsp+38h] [rbp-70h]
  __int64 v78; // [rsp+40h] [rbp-68h]
  __int128 v79; // [rsp+50h] [rbp-58h] BYREF
  __int128 v80; // [rsp+60h] [rbp-48h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( *(_QWORD *)(v2 + 728) == -1LL )
  {
    v4 = *(_WORD *)(v2 + 648);
    if ( v4 == 7023 )
    {
      if ( !Register_IsVendorMmioOffsetAccessible(a1, 0x4000u, 4u) )
      {
        goto LABEL_15;
      }
      Ulong = (unsigned int)XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 0x4000LL));
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_14;
      }
      LODWORD(v7) = (unsigned __int16)Ulong;
      v8 = (unsigned __int64)(unsigned int)Ulong >> 16;
      v9 = 23;
      goto LABEL_13;
    }
    if ( v4 != 4172 )
    {
      if ( _stricmp((const char *)(v2 + 704), "QCOM") )
      {
        goto LABEL_15;
      }
      v2 = *(_QWORD *)(a1 + 8);
    }
    if ( !Controller_IsSecureDevice(v2) && Register_IsVendorMmioOffsetAccessible(a1, 0xC120u, 4u) )
    {
      Ulong = (unsigned __int16)XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49440LL));
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_14:
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL) = Ulong;
        Etw_ControllerFirmareVersionUpdate(v5, *(_QWORD *)(a1 + 8));
        goto LABEL_15;
      }
      LODWORD(v8) = Ulong & 0xFFF;
      v9 = 24;
      v7 = (unsigned __int64)(unsigned int)Ulong >> 12;
LABEL_13:
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        v9,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v7,
        v8);
      goto LABEL_14;
    }
  }
LABEL_15:
  v10 = XilRegister_ReadUlong(a1, *(unsigned int **)(a1 + 24));
  v11 = v10;
  v12 = HIBYTE(v10);
  v13 = HIWORD(v10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = BYTE2(v10);
    *(_DWORD *)v75 = HIBYTE(v10);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x19u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75,
      v76,
      (unsigned __int8)v10);
  }
  v14 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v14 + 720) = v12;
  *(_BYTE *)(v14 + 721) = v13;
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(_BYTE *)(v15 + 720);
  if ( v16 )
  {
    if ( *(_BYTE *)(v15 + 721) >= 0x10u || v16 > 1u )
    {
      *(_BYTE *)(v15 + 719) = 1;
    }
  }
  else
  {
    v80 = 0x1000uLL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v15 + 72), 4u, 6u, 0x1Au, (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
    }
    v17 = *(_QWORD *)(a1 + 8);
    v79 = v80;
    v18 = 2LL;
    v19 = (_QWORD *)(v17 + 736);
    do
    {
      *v19 |= *(_QWORD *)((char *)v19 + (_QWORD)&v79 - v17 - 736);
      ++v19;
      --v18;
    }
    while ( v18 );
  }
  v20 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 32) = v20 + v11;
  v21 = XilRegister_ReadUlong(a1, (unsigned int *)(v20 + 4));
  *(_DWORD *)(a1 + 84) = v21;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v77) = *(unsigned __int8 *)(a1 + 87);
    LODWORD(v76) = (v21 >> 8) & 0x7FF;
    *(_DWORD *)v75 = (unsigned __int8)v21;
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Bu,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75,
      v76,
      v77);
  }
  v22 = *(_DWORD *)(a1 + 84);
  v23 = (unsigned __int8)v22;
  if ( !(_BYTE)v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 28;
LABEL_31:
      *(_DWORD *)v75 = v23;
LABEL_150:
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v24,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v75);
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741811;
  }
  v25 = (v22 >> 8) & 0x7FF;
  if ( (unsigned int)(v25 - 1) > 0x3FF )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 29;
      *(_DWORD *)v75 = v25;
      goto LABEL_150;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_BYTE *)(a1 + 87) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 30;
      *(_DWORD *)v75 = 0;
      goto LABEL_150;
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_2590923066__private_IsEnabledDeviceUsageNoInline() )
  {
    v26 = *(_QWORD *)(a1 + 24);
    v27 = *(unsigned int *)(a1 + 20);
    if ( !v26 || !(_DWORD)v27 )
    {
      goto LABEL_43;
    }
    v28 = ((v26 + v27 - 1) | 0xFFF) + 1;
    if ( v28 < v26 )
    {
      v28 = *(_QWORD *)(a1 + 24);
    }
    v29 = v28 - v26;
    if ( v11 >= v29 || 16 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 87) + 64) > v29 - v11 )
    {
LABEL_43:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x1Fu,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
      }
      v30 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v30 + 644) == 1 )
      {
        v3 = *(unsigned __int16 *)(v30 + 652) | (*(unsigned __int16 *)(v30 + 648) << 16);
      }
      v31 = v11;
      v32 = "Port register set is outside mapped register space";
LABEL_48:
      MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v3, v31, (__int64)v32);
      return (unsigned int)-1073741811;
    }
  }
  v33 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
  *(_DWORD *)(a1 + 88) = v33;
  *(_DWORD *)(a1 + 92) = 1 << ((unsigned __int8)v33 >> 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = 1 << ((unsigned __int8)v33 >> 4);
    *(_DWORD *)v75 = v33 & 0xF;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x20u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75,
      v76);
  }
  v34 = *(_DWORD *)(a1 + 88);
  v35 = (v34 >> 27) | *(_WORD *)(a1 + 90) & 0x3E0;
  *(_DWORD *)(a1 + 96) = v35;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = v35;
    *(_DWORD *)v75 = (v34 >> 26) & 1;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x21u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75,
      v76);
  }
  v36 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 12LL));
  *(_DWORD *)(a1 + 100) = v36;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = *(unsigned __int16 *)(a1 + 102);
    *(_DWORD *)v75 = (unsigned __int8)v36;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x22u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75,
      v76);
  }
  if ( (unsigned __int8)*(_DWORD *)(a1 + 100) > 0xAu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v37 = 35;
LABEL_58:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v37,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)(a1 + 102) > 0x7FFu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v37 = 36;
    goto LABEL_58;
  }
  v38 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL));
  *(_DWORD *)(a1 + 104) = v38;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v77) = (v38 >> 2) & 1;
    LODWORD(v76) = (v38 >> 1) & 1;
    *(_DWORD *)v75 = v38 & 1;
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x25u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75,
      v76,
      v77,
      (v38 >> 3) & 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v39 = *(_DWORD *)(a1 + 104);
      LODWORD(v78) = (v39 >> 7) & 1;
      LODWORD(v77) = (v39 >> 6) & 1;
      LODWORD(v76) = (v39 >> 5) & 1;
      *(_DWORD *)v75 = (v39 >> 4) & 1;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x26u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v75,
        v76,
        v77,
        v78);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v76) = *(unsigned __int16 *)(a1 + 106);
        *(_DWORD *)v75 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x27u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_QWORD *)v75,
          v76);
      }
    }
  }
  *(_DWORD *)(a1 + 108) = 0;
  if ( v11 >= 0x20u )
  {
    if ( (unsigned int)Feature_2590923066__private_IsEnabledDeviceUsageNoInline()
      || (unsigned int)Feature_2322487609__private_IsEnabledDeviceUsageNoInline()
      || (unsigned int)Feature_823811385__private_IsEnabledDeviceUsageNoInline() )
    {
      v40 = *(_QWORD *)(a1 + 24);
      v41 = *(unsigned int *)(a1 + 20);
      if ( !v40 || !(_DWORD)v41 )
      {
        goto LABEL_89;
      }
      v42 = ((v40 + v41 - 1) | 0xFFF) + 1;
      if ( v42 < v40 )
      {
        v42 = *(_QWORD *)(a1 + 24);
      }
      if ( v42 - v40 <= 0x1F )
      {
LABEL_89:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v75 = *(_DWORD *)(a1 + 20);
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x28u,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_QWORD *)v75);
        }
        v50 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v50 + 644) == 1 )
        {
          v3 = *(unsigned __int16 *)(v50 + 652) | (*(unsigned __int16 *)(v50 + 648) << 16);
        }
        v31 = *(_DWORD *)(a1 + 20);
        v32 = "MMIO resource is too small for capability registers and parameters";
        goto LABEL_48;
      }
    }
    v43 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 28LL));
    *(_DWORD *)(a1 + 108) = v43;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v77) = (v43 >> 2) & 1;
      LODWORD(v76) = (v43 >> 1) & 1;
      *(_DWORD *)v75 = v43 & 1;
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x29u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v75,
        v76,
        v77);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v44 = *(_DWORD *)(a1 + 108);
        LODWORD(v77) = (v44 >> 5) & 1;
        LODWORD(v76) = (v44 >> 4) & 1;
        *(_DWORD *)v75 = (v44 >> 3) & 1;
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x2Au,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_QWORD *)v75,
          v76,
          v77);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v45 = *(_DWORD *)(a1 + 108);
          LODWORD(v76) = (v45 >> 8) & 1;
          *(_DWORD *)v75 = (v45 >> 6) & 1;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x2Bu,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_QWORD *)v75,
            v76);
        }
      }
    }
    if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = *(_DWORD *)(a1 + 108);
      LODWORD(v78) = (v46 >> 12) & 1;
      LODWORD(v77) = (v46 >> 11) & 1;
      LODWORD(v76) = (v46 >> 10) & 1;
      WPP_RECORDER_SF_ddddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        (unsigned int)v77,
        6u,
        0x2Cu,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        (v46 & 0x200) != 0,
        v76,
        v77,
        v78,
        v46 >> 13);
    }
  }
  v47 = *(_DWORD *)(a1 + 104);
  if ( (unsigned __int8)((unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4) > 7u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v75 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x2Du,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v75);
    }
    v47 = *(_DWORD *)(a1 + 104) & 0xFFFF0FFF | 0x7000;
    *(_DWORD *)(a1 + 104) = v47;
  }
  v48 = (unsigned __int16)v47 >> 12;
  if ( !v48 || (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x40000LL) != 0 )
  {
    v49 = 0;
  }
  else
  {
    v49 = (2 << v48) - 1;
  }
  *(_DWORD *)(a1 + 116) = v49;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v75 = v49;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Eu,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75);
  }
  v51 = *(unsigned __int16 *)(a1 + 106);
  if ( !(_WORD)v51 || 4 * v51 >= (unsigned __int64)*(unsigned int *)(a1 + 20) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(unsigned __int16 *)(a1 + 106);
      v24 = 47;
      goto LABEL_31;
    }
    return (unsigned int)-1073741811;
  }
  v52 = 4 * v51 + *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = v52;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x30u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      v52);
  }
  *(_QWORD *)(a1 + 64) = Register_FindFirstExtendedCapability(a1, 1);
  FirstExtendedCapability = Register_FindFirstExtendedCapability(a1, 10);
  v54 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 72) = FirstExtendedCapability;
  if ( !Controller_IsSecureDevice(v54) || *(_BYTE *)(a1 + 136) )
  {
    v55 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL));
    v56 = v55;
    if ( !v55 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v57 = 49;
      goto LABEL_107;
    }
    if ( (unsigned int)Feature_823811385__private_IsEnabledDeviceUsageNoInline() )
    {
      v59 = *(unsigned int *)(a1 + 20);
      v58 = *(_QWORD *)(a1 + 24);
      if ( (v56 & 3) != 0 )
      {
        goto LABEL_119;
      }
      if ( !v58 || !(_DWORD)v59 )
      {
        goto LABEL_117;
      }
      v60 = ((v58 + v59 - 1) | 0xFFF) + 1;
      if ( v60 < v58 )
      {
        v60 = *(_QWORD *)(a1 + 24);
      }
      v61 = v60 - v58;
      if ( v56 >= v61 || (v62 = 1, 4 * (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 84) + 4 > v61 - v56) )
      {
LABEL_117:
        v62 = 0;
      }
      if ( !v62 )
      {
LABEL_119:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x32u,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
        }
        v63 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v63 + 644) == 1 )
        {
          v3 = *(unsigned __int16 *)(v63 + 652) | (*(unsigned __int16 *)(v63 + 648) << 16);
        }
        v32 = "Doorbell register set is outside mapped register space";
        v31 = (unsigned __int8)*(_DWORD *)(a1 + 84);
        goto LABEL_48;
      }
    }
    v64 = *(_QWORD *)(a1 + 24) + v56;
    *(_QWORD *)(a1 + 48) = v64;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v76) = v56;
      WPP_RECORDER_SF_qD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        v58,
        6u,
        0x33u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v64,
        v76);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v65 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 24LL));
  v66 = v65;
  if ( !v65 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v57 = 52;
LABEL_107:
    *(_DWORD *)v75 = 0;
LABEL_108:
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v57,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v75);
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_2322487609__private_IsEnabledDeviceUsageNoInline() )
  {
    v67 = *(_QWORD *)(a1 + 24);
    v68 = *(unsigned int *)(a1 + 20);
    if ( !v67 || !(_DWORD)v68 )
    {
      goto LABEL_136;
    }
    v69 = ((v67 + v68 - 1) | 0xFFF) + 1;
    if ( v69 < v67 )
    {
      v69 = *(_QWORD *)(a1 + 24);
    }
    v70 = v69 - v67;
    if ( v66 >= v70 || v70 - v66 < 0x40 )
    {
LABEL_136:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x35u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
      }
      v71 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v71 + 644) == 1 )
      {
        v3 = *(unsigned __int16 *)(v71 + 652) | (*(unsigned __int16 *)(v71 + 648) << 16);
      }
      v32 = "Runtime register set is outside mapped register space";
      v31 = v66;
      goto LABEL_48;
    }
  }
  v72 = *(_QWORD *)(a1 + 24) + v66;
  *(_QWORD *)(a1 + 40) = v72;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = v66;
    WPP_RECORDER_SF_qD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      v67,
      6u,
      0x36u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      v72,
      v76);
  }
  v73 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 8LL));
  if ( v73 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v57 = 55;
    *(_DWORD *)v75 = v73;
    goto LABEL_108;
  }
  return v3;
}
