/*
 * XREFs of Register_ParseCapabilityRegister
 * Callers:
 *     Register_PrepareHardware
 * Callees:
 *     Controller_IsSecureDevice
 *     Etw_ControllerFirmareVersionUpdate
 *     Feature_2121161016__private_IsEnabledDeviceUsageNoInline
 *     Feature_2389596474__private_IsEnabledDeviceUsageNoInline
 *     Feature_622484793__private_IsEnabledDeviceUsageNoInline
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_FindFirstExtendedCapability
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dD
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
  __int16 v3; // ax
  __int64 v4; // rcx
  __int64 Ulong; // rbx
  USHORT v6; // r9
  unsigned int v7; // eax
  unsigned __int8 v8; // bl
  unsigned int v9; // esi
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // r10d
  USHORT v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  unsigned int v25; // edx
  const char *v26; // r9
  __int64 v27; // r8
  int v28; // eax
  unsigned int v29; // r8d
  int v30; // edx
  int v31; // eax
  USHORT v32; // r9
  unsigned int v33; // eax
  unsigned int v34; // r10d
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned int v40; // r8d
  unsigned int v41; // eax
  unsigned int v42; // r11d
  unsigned int v43; // r8d
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r10
  unsigned int *FirstExtendedCapability; // rax
  __int64 v49; // rcx
  unsigned int v50; // eax
  unsigned __int64 v51; // rbx
  USHORT v52; // r9
  unsigned __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // rdx
  char v57; // al
  __int64 v58; // rax
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rdx
  int v71; // eax
  char v73[8]; // [rsp+28h] [rbp-80h]
  unsigned int v74; // [rsp+28h] [rbp-80h]
  __int64 v75; // [rsp+30h] [rbp-78h]
  unsigned int v76; // [rsp+30h] [rbp-78h]
  __int64 v77; // [rsp+38h] [rbp-70h]
  __int64 v78; // [rsp+40h] [rbp-68h]
  _OWORD v79[5]; // [rsp+50h] [rbp-58h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v2 + 728) == -1LL )
  {
    v3 = *(_WORD *)(v2 + 648);
    if ( v3 == 7023 )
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
      v6 = 23;
      v76 = WORD1(Ulong);
      v74 = (unsigned __int16)Ulong;
      goto LABEL_13;
    }
    if ( v3 != 4172 )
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
        Etw_ControllerFirmareVersionUpdate(v4, *(_QWORD *)(a1 + 8));
        goto LABEL_15;
      }
      v6 = 24;
      v76 = Ulong & 0xFFF;
      v74 = (unsigned int)Ulong >> 12;
LABEL_13:
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        v6,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v74,
        v76);
      goto LABEL_14;
    }
  }
LABEL_15:
  v7 = XilRegister_ReadUlong(a1, *(unsigned int **)(a1 + 24));
  v8 = v7;
  v9 = HIBYTE(v7);
  v10 = HIWORD(v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v75) = BYTE2(v7);
    *(_DWORD *)v73 = HIBYTE(v7);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x19u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v73,
      v75,
      (unsigned __int8)v7);
  }
  v11 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v11 + 721) = v10;
  *(_BYTE *)(v11 + 720) = v9;
  v12 = *(_QWORD *)(a1 + 8);
  v13 = *(_BYTE *)(v12 + 720);
  if ( v13 )
  {
    if ( *(_BYTE *)(v12 + 721) >= 0x10u || v13 > 1u )
    {
      *(_BYTE *)(v12 + 719) = 1;
    }
  }
  else
  {
    v79[0] = 0x1000uLL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v12 + 72), 4u, 6u, 0x1Au, (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
    }
    v14 = 0LL;
    v15 = *(_QWORD *)(a1 + 8);
    do
    {
      *(_QWORD *)(v15 + 8 * v14 + 736) |= *((_QWORD *)v79 + v14);
      ++v14;
    }
    while ( v14 != 2 );
  }
  v16 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 32) = v16 + v8;
  v17 = XilRegister_ReadUlong(a1, (unsigned int *)(v16 + 4));
  *(_DWORD *)(a1 + 84) = v17;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v77) = *(unsigned __int8 *)(a1 + 87);
    LODWORD(v75) = (v17 >> 8) & 0x7FF;
    *(_DWORD *)v73 = (unsigned __int8)v17;
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Bu,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v73,
      v75,
      v77);
  }
  v18 = *(_DWORD *)(a1 + 84);
  if ( !(_BYTE)v18 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 28;
LABEL_31:
      *(_DWORD *)v73 = 0;
LABEL_156:
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v19,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (v18 & 0x7FF00) - 1 > 0x3FFFF )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 29;
      *(_DWORD *)v73 = (v18 >> 8) & 0x7FF;
      goto LABEL_156;
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a1 + 87) )
  {
    if ( (unsigned int)Feature_2389596474__private_IsEnabledDeviceUsageNoInline() )
    {
      v20 = *(_QWORD *)(a1 + 24);
      if ( !v20 )
      {
        goto LABEL_43;
      }
      v21 = *(unsigned int *)(a1 + 20);
      if ( !(_DWORD)v21 )
      {
        goto LABEL_43;
      }
      v22 = *(_QWORD *)(a1 + 24);
      if ( ((v20 + v21 - 1) | 0xFFF) + 1 >= v20 )
      {
        v22 = ((v20 + v21 - 1) | 0xFFF) + 1;
      }
      v23 = v22 - v20;
      if ( v8 >= v23 || 16 * (unsigned __int64)*(unsigned __int8 *)(a1 + 87) + 1024 > v23 - v8 )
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
        v24 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v24 + 644) == 1 )
        {
          v25 = *(unsigned __int16 *)(v24 + 652) | (*(unsigned __int16 *)(v24 + 648) << 16);
        }
        else
        {
          v25 = 0;
        }
        v26 = "Port register set is outside mapped register space";
        LODWORD(v27) = v8;
LABEL_49:
        MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v25, v27, (__int64)v26);
        return 3221225485LL;
      }
    }
    v28 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
    *(_DWORD *)(a1 + 88) = v28;
    *(_DWORD *)(a1 + 92) = 1 << ((unsigned __int8)v28 >> 4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v75) = 1 << ((unsigned __int8)v28 >> 4);
      *(_DWORD *)v73 = v28 & 0xF;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x20u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73,
        v75);
    }
    v29 = *(_DWORD *)(a1 + 88);
    v30 = (v29 >> 27) | *(_WORD *)(a1 + 90) & 0x3E0;
    *(_DWORD *)(a1 + 96) = v30;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v75) = v30;
      *(_DWORD *)v73 = (v29 >> 26) & 1;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x21u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73,
        v75);
    }
    v31 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 12LL));
    *(_DWORD *)(a1 + 100) = v31;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v75) = *(unsigned __int16 *)(a1 + 102);
      *(_DWORD *)v73 = (unsigned __int8)v31;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x22u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73,
        v75);
    }
    if ( (unsigned __int8)*(_DWORD *)(a1 + 100) > 0xAu )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v32 = 35;
LABEL_59:
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v32,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
      return 3221225485LL;
    }
    if ( *(_WORD *)(a1 + 102) > 0x7FFu )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v32 = 36;
      goto LABEL_59;
    }
    v33 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL));
    *(_DWORD *)(a1 + 104) = v33;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v77) = (v33 >> 2) & 1;
      LODWORD(v75) = (v33 >> 1) & 1;
      *(_DWORD *)v73 = v33 & 1;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x25u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73,
        v75,
        v77,
        (v33 >> 3) & 1);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = *(_DWORD *)(a1 + 104);
        LODWORD(v78) = (v34 >> 7) & 1;
        LODWORD(v77) = (v34 >> 6) & 1;
        LODWORD(v75) = (v34 >> 5) & 1;
        *(_DWORD *)v73 = (v34 >> 4) & 1;
        WPP_RECORDER_SF_dddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x26u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_QWORD *)v73,
          v75,
          v77,
          v78);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v75) = *(unsigned __int16 *)(a1 + 106);
          *(_DWORD *)v73 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x27u,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_QWORD *)v73,
            v75);
        }
      }
    }
    *(_DWORD *)(a1 + 108) = 0;
    if ( (v8 & 0xE0) != 0 )
    {
      if ( (unsigned int)Feature_2389596474__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)Feature_2121161016__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)Feature_622484793__private_IsEnabledDeviceUsageNoInline() )
      {
        v35 = *(_QWORD *)(a1 + 24);
        v27 = *(unsigned int *)(a1 + 20);
        if ( !v35 || !(_DWORD)v27 )
        {
          goto LABEL_90;
        }
        v36 = *(_QWORD *)(a1 + 24);
        if ( ((v35 + v27 - 1) | 0xFFF) + 1 >= v35 )
        {
          v36 = ((v35 + v27 - 1) | 0xFFF) + 1;
        }
        if ( v36 - v35 <= 0x1F )
        {
LABEL_90:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v73 = *(_DWORD *)(a1 + 20);
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              0x28u,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
              *(_QWORD *)v73);
            LODWORD(v27) = *(_DWORD *)(a1 + 20);
          }
          v45 = *(_QWORD *)(a1 + 8);
          if ( *(_DWORD *)(v45 + 644) == 1 )
          {
            v25 = *(unsigned __int16 *)(v45 + 652) | (*(unsigned __int16 *)(v45 + 648) << 16);
          }
          else
          {
            v25 = 0;
          }
          v26 = "MMIO resource is too small for capability registers and parameters";
          goto LABEL_49;
        }
      }
      v37 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 28LL));
      *(_DWORD *)(a1 + 108) = v37;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v77) = (v37 >> 2) & 1;
        LODWORD(v75) = (v37 >> 1) & 1;
        *(_DWORD *)v73 = v37 & 1;
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x29u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_QWORD *)v73,
          v75,
          v77);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v40 = *(_DWORD *)(a1 + 108);
          LODWORD(v77) = (v40 >> 5) & 1;
          LODWORD(v75) = (v40 >> 4) & 1;
          *(_DWORD *)v73 = (v40 >> 3) & 1;
          WPP_RECORDER_SF_ddd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x2Au,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_QWORD *)v73,
            v75,
            v77);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v41 = *(_DWORD *)(a1 + 108);
            LODWORD(v75) = (v41 >> 8) & 1;
            *(_DWORD *)v73 = (v41 >> 6) & 1;
            WPP_RECORDER_SF_DD(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              6u,
              0x2Bu,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
              *(_QWORD *)v73,
              v75);
          }
        }
      }
      if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v39, v38)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v42 = *(_DWORD *)(a1 + 108);
        LODWORD(v78) = (v42 >> 12) & 1;
        LODWORD(v77) = (v42 >> 11) & 1;
        LODWORD(v75) = (v42 >> 10) & 1;
        WPP_RECORDER_SF_ddddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          (unsigned int)v77,
          6u,
          0x2Cu,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          (v42 & 0x200) != 0,
          v75,
          v77,
          v78,
          v42 >> 13);
      }
    }
    v43 = *(_DWORD *)(a1 + 104);
    if ( (v43 & 0xF000) > 0x7000 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v73 = (unsigned __int16)v43 >> 12;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x2Du,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_QWORD *)v73);
      }
      v43 = *(_DWORD *)(a1 + 104) & 0xFFFF0FFF | 0x7000;
      *(_DWORD *)(a1 + 104) = v43;
    }
    if ( (v43 & 0xF000) == 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x40000LL) != 0 )
    {
      v44 = 0;
    }
    else
    {
      v44 = (2 << ((unsigned __int16)v43 >> 12)) - 1;
    }
    *(_DWORD *)(a1 + 116) = v44;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v73 = v44;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x2Eu,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73);
    }
    v46 = *(unsigned __int16 *)(a1 + 106);
    if ( !(_WORD)v46 || 4 * v46 >= (unsigned __int64)*(unsigned int *)(a1 + 20) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v73 = *(unsigned __int16 *)(a1 + 106);
        v19 = 47;
        goto LABEL_156;
      }
      return 3221225485LL;
    }
    v47 = 4 * v46 + *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = v47;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x30u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v47);
    }
    *(_QWORD *)(a1 + 64) = Register_FindFirstExtendedCapability(a1, 1);
    FirstExtendedCapability = Register_FindFirstExtendedCapability(a1, 10);
    v49 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 72) = FirstExtendedCapability;
    if ( !Controller_IsSecureDevice(v49) || *(_BYTE *)(a1 + 136) )
    {
      v50 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL));
      v51 = v50;
      if ( !v50 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 3221225485LL;
        }
        v52 = 49;
        goto LABEL_109;
      }
      if ( (unsigned int)Feature_622484793__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (v51 & 3) != 0 )
        {
          goto LABEL_121;
        }
        v53 = *(_QWORD *)(a1 + 24);
        if ( !v53 )
        {
          goto LABEL_119;
        }
        v54 = *(unsigned int *)(a1 + 20);
        if ( !(_DWORD)v54 )
        {
          goto LABEL_119;
        }
        v55 = *(_QWORD *)(a1 + 24);
        if ( ((v53 + v54 - 1) | 0xFFF) + 1 >= v53 )
        {
          v55 = ((v53 + v54 - 1) | 0xFFF) + 1;
        }
        v56 = v55 - v53;
        if ( v51 >= v56 || (v57 = 1, 4 * (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 84) + 4 > v56 - v51) )
        {
LABEL_119:
          v57 = 0;
        }
        if ( !v57 )
        {
LABEL_121:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              0x32u,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
          }
          v58 = *(_QWORD *)(a1 + 8);
          if ( *(_DWORD *)(v58 + 644) == 1 )
          {
            v25 = *(unsigned __int16 *)(v58 + 652) | (*(unsigned __int16 *)(v58 + 648) << 16);
          }
          else
          {
            v25 = 0;
          }
          v26 = "Doorbell register set is outside mapped register space";
          LODWORD(v27) = (unsigned __int8)*(_DWORD *)(a1 + 84);
          goto LABEL_49;
        }
      }
      v59 = v51 + *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 48) = v59;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v75) = v51;
        WPP_RECORDER_SF_qD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          v59,
          6u,
          0x33u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v59,
          v75);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    v60 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 24LL));
    v61 = v60;
    if ( v60 )
    {
      if ( (unsigned int)Feature_2121161016__private_IsEnabledDeviceUsageNoInline() )
      {
        v62 = *(_QWORD *)(a1 + 24);
        if ( !v62 )
        {
          goto LABEL_139;
        }
        v63 = *(unsigned int *)(a1 + 20);
        if ( !(_DWORD)v63 )
        {
          goto LABEL_139;
        }
        v64 = v63 - 1;
        v65 = *(_QWORD *)(a1 + 24);
        v66 = ((v62 + v64) | 0xFFF) + 1;
        if ( v66 >= v62 )
        {
          v65 = v66;
        }
        v67 = v61;
        v68 = v65 - v62;
        if ( v61 >= v68 || v68 - v61 < 0x40 )
        {
LABEL_139:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              0x35u,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
          }
          v69 = *(_QWORD *)(a1 + 8);
          if ( *(_DWORD *)(v69 + 644) == 1 )
          {
            v25 = *(unsigned __int16 *)(v69 + 652) | (*(unsigned __int16 *)(v69 + 648) << 16);
          }
          else
          {
            v25 = 0;
          }
          v26 = "Runtime register set is outside mapped register space";
          LODWORD(v27) = v61;
          goto LABEL_49;
        }
      }
      else
      {
        v67 = v61;
      }
      v70 = v67 + *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 40) = v70;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v75) = v61;
        WPP_RECORDER_SF_qD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          v70,
          6u,
          0x36u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v70,
          v75);
      }
      v71 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 8LL));
      if ( v71 == 1 )
      {
        return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v52 = 55;
      *(_DWORD *)v73 = v71;
LABEL_110:
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v52,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_QWORD *)v73);
      return 3221225485LL;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v52 = 52;
LABEL_109:
    *(_DWORD *)v73 = 0;
    goto LABEL_110;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 30;
    goto LABEL_31;
  }
  return 3221225485LL;
}
