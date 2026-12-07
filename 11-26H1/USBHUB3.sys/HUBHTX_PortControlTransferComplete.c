/*
 * XREFs of HUBHTX_PortControlTransferComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0pqhh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_ccccc
 *     WPP_RECORDER_SF_cccccc
 *     WPP_RECORDER_SF_cccccccc
 *     WPP_RECORDER_SF_chcccc
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBHTX_PortControlTransferComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 v5; // rdi
  int v6; // ebx
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int16 v16; // ax
  int v17; // ebx
  __int64 v18; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-98h]
  int MessageGuida; // [rsp+20h] [rbp-98h]
  int MessageGuidb; // [rsp+20h] [rbp-98h]
  char v23[8]; // [rsp+28h] [rbp-90h]
  __int64 v24; // [rsp+30h] [rbp-88h]
  __int64 v25; // [rsp+70h] [rbp-48h] BYREF
  int v26; // [rsp+78h] [rbp-40h]
  __int64 v27; // [rsp+7Ch] [rbp-3Ch]
  int v28; // [rsp+84h] [rbp-34h]

  v4 = *(_DWORD *)(a3 + 8);
  v5 = a4;
  v6 = *(_DWORD *)(a4 + 44);
  if ( v4 >= 0 )
  {
    if ( !*(_BYTE *)(a4 + 169) )
    {
      v8 = *(_DWORD *)(a4 + 1336) & 0x20;
      if ( v6 == 1 )
      {
        if ( !v8
          && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD, int, const char *))(WdfFunctions_01015 + 3504))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)a4 + 16LL),
               0LL,
               0LL,
               1699,
               "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c") >= 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v5 + 1336), 0x20u);
        }
      }
      else if ( v8 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
          WdfDriverGlobals,
          *(_QWORD *)(*(_QWORD *)a4 + 16LL),
          0LL,
          1707LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c");
        _InterlockedAnd((volatile signed __int32 *)(v5 + 1336), 0xFFFFFFDF);
      }
      v9 = **(_DWORD **)(v5 + 80);
      if ( *(_DWORD *)(v5 + 1256) == 5000 )
      {
        if ( (byte_14006FD11 & 0x20) != 0 )
        {
          *(_WORD *)v23 = *(_WORD *)(v5 + 184);
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v5 + 200);
          McTemplateK0pqhh_EtwWriteTransfer(
            *(unsigned __int16 *)(v5 + 200),
            &USBHUB3_ETW_EVENT_30_PORT_STATUS,
            a3,
            *(_QWORD *)(*(_QWORD *)v5 + 248LL),
            MessageGuid,
            *(_QWORD *)v23,
            *(_WORD *)(v5 + 186));
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a4) = ((v9 & 8) != 0) + 48;
          LOBYTE(a2) = ((v9 & 0x10) != 0) + 48;
          WPP_RECORDER_SF_chcccc(
            *(PVOID *)(v5 + 1432),
            a2,
            (unsigned __int8)(((v9 & 0x200) != 0) + 48),
            a4,
            (int)MessageGuid,
            (v9 & 1) + 48,
            ((unsigned __int16)v9 >> 5) & 0xF);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = (BYTE2(v9) >> 7) + 48;
            LOBYTE(v11) = ((v9 & 0x80000) != 0) + 48;
            LOBYTE(v10) = ((v9 & 0x200000) != 0) + 48;
            WPP_RECORDER_SF_cccccc(
              *(PVOID *)(v5 + 1432),
              v10,
              v11,
              v12,
              MessageGuida,
              (BYTE2(v9) & 1) + 48,
              ((v9 & 0x400000) != 0) + 48);
          }
        }
      }
      else
      {
        if ( (byte_14006FD11 & 0x20) != 0 )
        {
          *(_WORD *)v23 = *(_WORD *)(v5 + 184);
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v5 + 200);
          McTemplateK0pqhh_EtwWriteTransfer(
            *(unsigned __int16 *)(v5 + 200),
            &USBHUB3_ETW_EVENT_20_PORT_STATUS,
            a3,
            *(_QWORD *)(*(_QWORD *)v5 + 248LL),
            MessageGuid,
            *(_QWORD *)v23,
            *(_WORD *)(v5 + 186));
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a4) = ((v9 & 4) != 0) + 48;
          LOBYTE(a3) = ((v9 & 0x10) != 0) + 48;
          LOBYTE(a2) = ((v9 & 2) != 0) + 48;
          WPP_RECORDER_SF_cccccccc(
            *(PVOID *)(v5 + 1432),
            a2,
            a3,
            a4,
            (int)MessageGuid,
            (v9 & 1) + 48,
            ((v9 & 0x400) != 0) + 48,
            ((v9 & 0x200) != 0) + 48,
            a2);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v15 = HIWORD(v9);
            LOBYTE(v14) = ((v9 & 0x80000) != 0) + 48;
            LOBYTE(v13) = ((v9 & 0x40000) != 0) + 48;
            LOBYTE(v15) = (BYTE2(v9) & 1) + 48;
            WPP_RECORDER_SF_ccccc(*(PVOID *)(v5 + 1432), v13, v14, v15, MessageGuidb, v15);
          }
        }
      }
    }
    if ( *(_BYTE *)(v5 + 169) == 3 )
    {
      v16 = *(_WORD *)(v5 + 170);
      if ( v16 == 2 )
      {
        *(_WORD *)(v5 + 192) |= 4u;
        *(_WORD *)(v5 + 184) |= 4u;
      }
      else if ( v16 == 5 )
      {
        if ( *(_BYTE *)(v5 + 173) == 3 )
        {
          *(_WORD *)(v5 + 192) = *(_WORD *)(v5 + 192) & 0xFE1F | 0x60;
          *(_WORD *)(v5 + 184) = *(_WORD *)(v5 + 184) & 0xFE1F | 0x60;
        }
        if ( *(_BYTE *)(v5 + 173) == 4 )
        {
          *(_WORD *)(v5 + 192) = *(_WORD *)(v5 + 192) & 0xFE1F | 0x80;
          *(_WORD *)(v5 + 184) = *(_WORD *)(v5 + 184) & 0xFE1F | 0x80;
        }
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a4 + 1432),
        2u,
        4u,
        0x22u,
        &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
        *(_DWORD *)(a3 + 8),
        *(_DWORD *)(a4 + 44));
    }
    if ( (*(_DWORD *)(*(_QWORD *)v5 + 2608LL) & 2) != 0 )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierControlTransferFailure", *(_QWORD *)v5 + 1280LL);
    }
    *(_DWORD *)(*(_QWORD *)v5 + 2612LL) = 1073872897;
    if ( (byte_14006FD12 & 2) != 0 )
    {
      LODWORD(v24) = v4;
      *(_DWORD *)v23 = v6;
      LODWORD(MessageGuid) = *(unsigned __int16 *)(v5 + 200);
      McTemplateK0pqqq_EtwWriteTransfer(
        a1,
        &USBHUB3_ETW_EVENT_PORT_CONTROL_TRANSFER_ERROR,
        0LL,
        *(_QWORD *)(*(_QWORD *)v5 + 248LL),
        MessageGuid,
        *(_QWORD *)v23,
        v24);
    }
  }
  v27 = 0LL;
  v28 = 0;
  v25 = 24LL;
  v26 = 0;
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
          WdfDriverGlobals,
          a1,
          &v25);
  if ( v17 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            WdfDriverGlobals->Driver,
            off_14006C270);
    *(_DWORD *)v23 = v17;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v18 + 64),
      2u,
      2u,
      0x3Bu,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_QWORD *)v23);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(v5 + 1240))(v5, ((v4 >> 31) & 0xFFFFFFFC) + 3012);
}
