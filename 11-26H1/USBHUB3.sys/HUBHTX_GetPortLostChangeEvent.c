/*
 * XREFs of HUBHTX_GetPortLostChangeEvent
 * Callers:
 *     HUBPSM20_GettingPortLostChangesOnStart
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_VerifierDbgBreak
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 *     McTemplateK0qhhhqhhh_EtwWriteTransfer
 *     WPP_RECORDER_SF_dDDD
 */

__int64 __fastcall HUBHTX_GetPortLostChangeEvent(__int64 a1)
{
  _WORD *v1; // rax
  __int64 v2; // rdx
  int v3; // ebx
  _BYTE *v4; // r14
  int v5; // edi
  int v6; // esi
  __int16 v7; // r12
  __int16 v8; // r13
  unsigned int v9; // ebp
  char v11[8]; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int16 v15; // [rsp+90h] [rbp+8h]

  v1 = *(_WORD **)(a1 + 1328);
  v2 = 0LL;
  v3 = *(unsigned __int16 *)(a1 + 184);
  v4 = (_BYTE *)a1;
  v5 = *(unsigned __int16 *)(a1 + 192);
  v6 = *(unsigned __int16 *)(a1 + 186);
  *(_WORD *)(a1 + 192) = v3;
  if ( v1 )
  {
    a1 = (unsigned __int16)v1[1004];
    v7 = v1[1002];
    v8 = v1[1003];
    v15 = v1[1004];
  }
  else
  {
    LOBYTE(v7) = 0;
    LOBYTE(v15) = 0;
    LOBYTE(v8) = 0;
  }
  v9 = 3013;
  if ( (v3 & 1) != (v5 & 1) )
  {
    if ( (v6 & 1) != 0 )
    {
      if ( !v4[1457]
        && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD, int, const char *))(WdfFunctions_01015
                                                                                                 + 3504))(
             WdfDriverGlobals,
             *(_QWORD *)(*(_QWORD *)v4 + 16LL),
             0LL,
             0LL,
             3730,
             "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c") >= 0 )
      {
        v4[1457] = 1;
      }
    }
    else
    {
      v9 = 3017;
    }
    goto LABEL_28;
  }
  if ( (v3 & 8) != 0 )
  {
    a1 = 3LL;
    if ( (((unsigned __int16)v5 | (unsigned __int16)v6) & 8) == 0 )
    {
      HUBREG_UpdateSqmHubOvercurrentDetected(*(_QWORD *)v4, 0LL);
      *((_DWORD *)v4 + 356) = 4;
      v9 = 3065;
LABEL_16:
      if ( (*(_DWORD *)(*(_QWORD *)v4 + 2608LL) & 0x200) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierPortOverCurrent", (__int64)(v4 + 272));
      }
      if ( (byte_14006FD12 & 1) != 0 )
      {
        McTemplateK0qhhhqhhh_EtwWriteTransfer(
          a1,
          v2,
          (const GUID *)(*(_QWORD *)v4 + 2428LL),
          *((unsigned __int16 *)v4 + 100),
          v5,
          v3,
          v6,
          v9,
          v7,
          v8,
          v15);
      }
      goto LABEL_28;
    }
  }
  else if ( (v5 & 8) != 0 && (v6 & 8) == 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*(_QWORD *)v4, 0LL);
    v2 = 0LL;
    v9 = 3069;
    *((_DWORD *)v4 + 356) = 0;
    goto LABEL_16;
  }
  if ( (v3 & 2) != 0 || (v5 & 2) == 0 || (v6 & 2) != 0 )
  {
    if ( (v3 & 4) == 0 && (v5 & 4) != 0 && (v6 & 4) == 0 )
    {
      v9 = 3085;
    }
  }
  else
  {
    v9 = 3029;
  }
LABEL_28:
  *((_DWORD *)v4 + 2) = v9;
  if ( v9 == 3017 && (v3 & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = v6;
      LODWORD(v13) = v3;
      LODWORD(v12) = v5;
      *(_DWORD *)v11 = *((unsigned __int16 *)v4 + 100);
      WPP_RECORDER_SF_dDDD(
        *((PVOID *)v4 + 179),
        v2,
        4u,
        0x55u,
        &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
        *(_QWORD *)v11,
        v12,
        v13,
        v14);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v4 + 2608LL) & 0x400) != 0 )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierPortDeviceDisconnected", (__int64)(v4 + 272));
    }
    if ( (byte_14006FD12 & 1) != 0 )
    {
      McTemplateK0qhhhqhhh_EtwWriteTransfer(
        a1,
        v2,
        (const GUID *)(*(_QWORD *)v4 + 2428LL),
        *((unsigned __int16 *)v4 + 100),
        v5,
        v3,
        v6,
        201,
        v7,
        v8,
        v15);
    }
  }
  return v9;
}
