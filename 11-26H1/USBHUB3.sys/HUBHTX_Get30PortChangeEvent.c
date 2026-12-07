/*
 * XREFs of HUBHTX_Get30PortChangeEvent
 * Callers:
 *     HUBPSM30_AcquiringPortReferenceAndGettingPortEvent
 *     HUBPSM30_EnablingInterruptsAndGettingPortEvent
 *     HUBPSM30_EnablingInterruptsAndGettingPortEventInNoChange
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_VerifierDbgBreak
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0qhhhqhhh_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dDDD
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall HUBHTX_Get30PortChangeEvent(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _WORD *v3; // rax
  unsigned int v4; // ebp
  unsigned int v5; // ebx
  int v6; // edi
  int v7; // esi
  __int16 v8; // r15
  __int16 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  USHORT v13; // r9
  __int16 v14; // ax
  USHORT v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  USHORT v19; // r9
  USHORT v21; // r9
  int v22; // eax
  UCHAR v23; // dl
  unsigned int v24; // r8d
  __int64 v25; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-88h]
  char v27[8]; // [rsp+28h] [rbp-80h]
  __int64 v28; // [rsp+30h] [rbp-78h]
  __int64 v29; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+40h] [rbp-68h]
  __int16 v31; // [rsp+B0h] [rbp+8h]
  char v32; // [rsp+B8h] [rbp+10h]
  char v33; // [rsp+C0h] [rbp+18h]

  v2 = (_QWORD *)a1;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1336), 0xFFFFFF7F);
  if ( *(_BYTE *)(a1 + 1457) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)a1 + 16LL),
      0LL,
      3905LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c");
    *((_BYTE *)v2 + 1457) = 0;
  }
  v3 = (_WORD *)v2[166];
  v4 = 3061;
  v5 = *((unsigned __int16 *)v2 + 92);
  v6 = *((unsigned __int16 *)v2 + 96);
  v7 = *((unsigned __int16 *)v2 + 97);
  *((_WORD *)v2 + 96) = v5;
  if ( v3 )
  {
    v8 = v3[1002];
    v9 = v3[1003];
    v31 = v3[1004];
    v33 = v8;
    v32 = v9;
  }
  else
  {
    LOBYTE(v8) = 0;
    v33 = 0;
    LOBYTE(v9) = 0;
    v32 = 0;
    LOBYTE(v31) = 0;
  }
  if ( (v5 & 8) != 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*v2);
    v12 = *v2;
    v4 = 3065;
    *((_DWORD *)v2 + 356) = 4;
    if ( _bittest((const signed __int32 *)(v12 + 2608), 9u) )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierPortOverCurrent", (__int64)(v2 + 34));
    }
    if ( (byte_14006FD12 & 1) != 0 )
    {
      McTemplateK0qhhhqhhh_EtwWriteTransfer(
        v11,
        v10,
        (const GUID *)(*v2 + 2428LL),
        *((unsigned __int16 *)v2 + 100),
        v6,
        v5,
        v7,
        249,
        v8,
        v9,
        v31);
    }
    goto LABEL_84;
  }
  if ( (v7 & 8) != 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*v2);
    a1 = *v2;
    if ( (*(_DWORD *)(*v2 + 44LL) & 0x40) != 0 && (v5 & 0x200) != 0 )
    {
      *((_DWORD *)v2 + 356) = 1;
      v4 = 3017;
    }
    else if ( (v6 & 8) == 0 )
    {
      *((_DWORD *)v2 + 356) = 4;
      v4 = 3065;
    }
    if ( _bittest((const signed __int32 *)(a1 + 2608), 9u) )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierPortOverCurrent", (__int64)(v2 + 34));
    }
    if ( (byte_14006FD12 & 1) != 0 )
    {
      McTemplateK0qhhhqhhh_EtwWriteTransfer(
        a1,
        a2,
        (const GUID *)(*v2 + 2428LL),
        *((unsigned __int16 *)v2 + 100),
        v6,
        v5,
        v7,
        v4,
        v33,
        v32,
        v31);
    }
    goto LABEL_120;
  }
  if ( (v5 & 0x200) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 86;
LABEL_133:
      WPP_RECORDER_SF_((PVOID)v2[179], 2u, 4u, v13, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
      goto LABEL_134;
    }
    goto LABEL_134;
  }
  if ( (v5 & 0x10) == 0 )
  {
    if ( (v5 & 1) == 0 )
    {
      if ( (v5 & 0x1E0) == 0xA0 )
      {
        if ( (v6 & 0x200) != 0 && (v6 & 0x1E0) != 0xA0 )
        {
          goto LABEL_35;
        }
      }
      else
      {
        a1 = 224LL;
        if ( (v5 & 0x1E0) == 0xE0 && (v6 & 0x200) != 0 && (v6 & 0x1E0) != 0xE0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_((PVOID)v2[179], 2u, 4u, 0x59u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
          }
          goto LABEL_35;
        }
      }
    }
    v14 = v5 & 0x1E0;
    if ( (v5 & 0x1E0) == 0x160 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_134;
      }
      v15 = 90;
      goto LABEL_43;
    }
    a1 = 128LL;
    if ( v14 == 128 )
    {
      if ( (v6 & 0x1E0) != 0x80 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_134;
        }
        v15 = 91;
        goto LABEL_43;
      }
LABEL_100:
      if ( (v7 & 1) == 0 && (((unsigned __int8)v5 ^ (unsigned __int8)v6) & 1) == 0 )
      {
        if ( (v5 & 1) == 0 )
        {
          if ( (v5 & 2) != 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 101;
              goto LABEL_133;
            }
            goto LABEL_134;
          }
          if ( (v5 & 0x1E0) > 0x60 )
          {
            return v4;
          }
          if ( (*(_DWORD *)(*v2 + 40LL) & 0x100000) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_134;
            }
            v15 = 103;
            goto LABEL_43;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return v4;
          }
          v21 = 102;
          v22 = (v5 >> 5) & 0xF;
          v23 = 2;
LABEL_91:
          *(_DWORD *)v27 = v22;
          WPP_RECORDER_SF_d(
            (PVOID)v2[179],
            v23,
            4u,
            v21,
            &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
            *(_QWORD *)v27);
          return v4;
        }
        if ( (v5 & 0x1E0) != 0xA0 )
        {
          if ( (v5 & 2) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 105;
              goto LABEL_133;
            }
            goto LABEL_134;
          }
          if ( (v5 & 0x1E0) <= 0x60 || (v5 & 0x1E0) == 0x100 )
          {
            if ( (v7 & 0x10) == 0 )
            {
              if ( (v6 & 0x1E0) == 0x60 && (v5 & 0x1E0) != 0x60 )
              {
                v4 = 3085;
                goto LABEL_84;
              }
              return v4;
            }
            if ( (v5 & 0x1E0) != 0x60 )
            {
              v4 = 3073;
              goto LABEL_84;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 107;
              goto LABEL_133;
            }
            goto LABEL_134;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_134;
          }
          v15 = 106;
LABEL_43:
          WPP_RECORDER_SF_d(
            (PVOID)v2[179],
            2u,
            4u,
            v15,
            &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
            (v5 >> 5) & 0xF);
          goto LABEL_134;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_((PVOID)v2[179], 2u, 4u, 0x68u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
        }
        goto LABEL_115;
      }
LABEL_75:
      v4 = 3017;
      goto LABEL_76;
    }
    if ( v14 == 320 )
    {
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1632))(
              WdfDriverGlobals,
              *v2,
              480LL,
              160LL);
      if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3104))(
              WdfDriverGlobals,
              v16)
        || *(_BYTE *)(*v2 + 240LL) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dD(
            (PVOID)v2[179],
            2u,
            4u,
            0x5Cu,
            &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
            (v5 >> 5) & 0xF,
            v5 & 1);
        }
        if ( _bittest((const signed __int32 *)(*v2 + 2608LL), 8u) )
        {
          HUBMISC_VerifierDbgBreak("HubHwVerifierPortLinkStateCompliance", (__int64)(v2 + 34));
        }
        if ( (byte_14006FD12 & 1) != 0 )
        {
          McTemplateK0qhhhqhhh_EtwWriteTransfer(
            v18,
            v17,
            (const GUID *)(*v2 + 2428LL),
            *((unsigned __int16 *)v2 + 100),
            v6,
            v5,
            v7,
            245,
            v33,
            v32,
            v31);
        }
        goto LABEL_115;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_115:
        v24 = *((_DWORD *)v2 + 361) + 1;
        v4 = 3053;
        *((_DWORD *)v2 + 361) = v24;
        if ( v24 != 100 * (v24 / 0x64) )
        {
          goto LABEL_84;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v28) = v24;
          WPP_RECORDER_SF_qd((PVOID)v2[179], 2u, 4u, 0x6Cu, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, v2, v28);
        }
        if ( (*(_DWORD *)(*v2 + 2608LL) & 0x800) == 0 )
        {
          goto LABEL_84;
        }
        HUBMISC_VerifierDbgBreak("HubHwVerifierPortLinkStateErrorResetWatchdog", (__int64)(v2 + 34));
LABEL_120:
        if ( v4 != 3017 )
        {
          goto LABEL_83;
        }
LABEL_76:
        if ( (v5 & 1) == 0 )
        {
          goto LABEL_77;
        }
LABEL_84:
        *((_DWORD *)v2 + 2) = v4;
        return v4;
      }
      v19 = 93;
    }
    else
    {
      a1 = 192LL;
      if ( v14 != 192 )
      {
        goto LABEL_100;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          (PVOID)v2[179],
          2u,
          4u,
          0x5Eu,
          &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
          (v5 >> 5) & 0xF,
          v5 & 1);
      }
      a1 = *(unsigned int *)(*v2 + 2608LL);
      if ( (a1 & 0x20) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierPortLinkStateSSInactive", (__int64)(v2 + 34));
      }
      if ( (byte_14006FD12 & 1) != 0 )
      {
        McTemplateK0qhhhqhhh_EtwWriteTransfer(
          a1,
          a2,
          (const GUID *)(*v2 + 2428LL),
          *((unsigned __int16 *)v2 + 100),
          v6,
          v5,
          v7,
          245,
          v33,
          v32,
          v31);
      }
      if ( (v7 & 0x80u) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_((PVOID)v2[179], 2u, 4u, 0x5Fu, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
        }
        goto LABEL_75;
      }
      _InterlockedOr((volatile signed __int32 *)v2 + 334, 0x80u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v27 = (v5 >> 5) & 0xF;
        WPP_RECORDER_SF_d(
          (PVOID)v2[179],
          2u,
          4u,
          0x60u,
          &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
          *(_QWORD *)v27);
      }
      if ( *((_DWORD *)v2 + 2) == 3053 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v4;
        }
        v21 = 97;
        v22 = v5 & 1;
        v23 = 3;
        goto LABEL_91;
      }
      if ( (v5 & 2) != 0 )
      {
        if ( (*(_DWORD *)(*v2 + 40LL) & 0x200000) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = 99;
            goto LABEL_133;
          }
          goto LABEL_134;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        WPP_RECORDER_SF_((PVOID)v2[179], 2u, 4u, 0x62u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_115;
      }
      v19 = 100;
    }
    LODWORD(v28) = v5 & 1;
    *(_DWORD *)v27 = (v5 >> 5) & 0xF;
    WPP_RECORDER_SF_dD(
      (PVOID)v2[179],
      2u,
      4u,
      v19,
      &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
      *(_QWORD *)v27,
      v28);
    goto LABEL_115;
  }
  if ( (v5 & 2) != 0 )
  {
    if ( (*(_DWORD *)(*v2 + 40LL) & 0x1000000) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 88;
        goto LABEL_133;
      }
LABEL_134:
      v4 = 3077;
      v25 = *(unsigned int *)(*v2 + 2608LL);
      if ( (v25 & 0x10) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierInvalidPortStatus", (__int64)(v2 + 34));
      }
      *(_DWORD *)(*v2 + 2612LL) = 1073872896;
      if ( (byte_14006FD11 & 0x40) != 0 )
      {
        LODWORD(MessageGuid) = *((unsigned __int16 *)v2 + 100);
        McTemplateK0pq_EtwWriteTransfer(
          v25,
          &USBHUB3_ETW_EVENT_HUB_RESET_DUE_TO_PORT_ERROR,
          0LL,
          *(_QWORD *)(*v2 + 248LL),
          MessageGuid);
      }
      *(_WORD *)(*v2 + 74LL) = v7;
      *(_WORD *)(*v2 + 72LL) = v5;
      goto LABEL_84;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_((PVOID)v2[179], 2u, 4u, 0x57u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
    }
  }
  if ( (v5 & 1) != 0 )
  {
    v4 = 3081;
    goto LABEL_84;
  }
  if ( (v7 & 1) == 0 && (v6 & 1) == 0 )
  {
    return v4;
  }
LABEL_35:
  v4 = 3017;
LABEL_77:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v30) = v7;
    LODWORD(v29) = v5;
    LODWORD(v28) = v6;
    *(_DWORD *)v27 = *((unsigned __int16 *)v2 + 100);
    WPP_RECORDER_SF_dDDD(
      (PVOID)v2[179],
      a2,
      4u,
      0x6Du,
      &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
      *(_QWORD *)v27,
      v28,
      v29,
      v30);
  }
  if ( (*(_DWORD *)(*v2 + 2608LL) & 0x400) != 0 )
  {
    HUBMISC_VerifierDbgBreak("HubHwVerifierPortDeviceDisconnected", (__int64)(v2 + 34));
  }
  if ( (byte_14006FD12 & 1) == 0 )
  {
    goto LABEL_84;
  }
  McTemplateK0qhhhqhhh_EtwWriteTransfer(a1, a2, 0LL, *((unsigned __int16 *)v2 + 100), v6, v5, v7, 201, v33, v32, v31);
LABEL_83:
  if ( v4 != 3061 )
  {
    goto LABEL_84;
  }
  return v4;
}
