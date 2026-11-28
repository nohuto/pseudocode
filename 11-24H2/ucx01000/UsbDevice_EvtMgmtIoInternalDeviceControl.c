/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_DisableFromHub @ 0x140001118 (UsbDevice_DisableFromHub.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1400015B8 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_ResetFromHub @ 0x140001C60 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x140001E18 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140001F74 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x140002358 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_StartFromHub @ 0x140002630 (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x140003344 (UsbDevice_PurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_qq @ 0x14000C9A4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x14001A448 (UsbDevice_EnableInvalidHandleTracking.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

void __fastcall UsbDevice_EvtMgmtIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edi
  _QWORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r8
  char v27; // r8
  __int64 v28; // rcx
  char v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // r12d
  KIRQL v33; // al
  __int64 v34; // r8
  int v35; // edx
  char v36; // cl
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  char v42; // cl
  int v43; // eax
  __int64 v44; // rcx
  int v45; // r9d
  int v46; // ecx
  __int64 v47; // rcx
  KIRQL v48; // al
  __int64 v49; // [rsp+28h] [rbp-D8h]
  char v50; // [rsp+28h] [rbp-D8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int128 v54; // [rsp+68h] [rbp-98h] BYREF
  __int128 v55; // [rsp+78h] [rbp-88h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  _OWORD v57[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  _OWORD v59[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-28h]
  _OWORD v61[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v62; // [rsp+100h] [rbp+0h]
  _OWORD v63[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v64; // [rsp+128h] [rbp+28h]
  _OWORD v65[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v66; // [rsp+150h] [rbp+50h]

  v53 = 0LL;
  v56 = 0LL;
  v6 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  LOWORD(v54) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v54);
  if ( a5 == 2228227 )
  {
    v53 = *((_QWORD *)&v54 + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v54 + 1) + 8LL);
  }
  else
  {
    v6 = *((_QWORD *)&v54 + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v54 + 1) + 16LL);
  }
  v52 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_14002B8C0);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v51 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
  v13 = 0;
  if ( *(_BYTE *)(v11 + 1008) )
  {
    v32 = *(_DWORD *)(v11 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
    {
      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
      if ( *(_BYTE *)(v11 + 1009) || v32 != *(_DWORD *)(v11 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v33);
      }
      else
      {
        *(_BYTE *)(v11 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v33);
        StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
      }
      v12 = v51;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        v9,
        0x45u,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        a5,
        a2,
        v12,
        v52);
    v31 = a2;
    switch ( a5 )
    {
      case 0x220003u:
        v56 = 0LL;
        v54 = 0LL;
        LOWORD(v54) = 40;
        v55 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v54);
        v36 = BYTE8(v54);
        v37 = *(unsigned __int16 *)(*((_QWORD *)&v54 + 1) + 2LL);
        if ( v37 == 53 )
        {
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v54 + 1) + 24LL) + 704LL) |= 1u;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v35) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v35,
              5,
              64,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              v36);
          }
          v34 = 3221225486LL;
        }
        else
        {
          if ( v37 == 54 )
          {
            v38 = *(_QWORD *)(*((_QWORD *)&v54 + 1) + 24LL);
            v39 = 3957522752LL;
            *(_QWORD *)(v38 + 696) = a2;
            v40 = v38 + 272;
            goto LABEL_95;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v35) = 2;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v35,
              1,
              65,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              *(_WORD *)(*((_QWORD *)&v54 + 1) + 2LL));
          }
          v34 = 3221225488LL;
        }
        v31 = a2;
        break;
      case 0x49101Bu:
        *(_DWORD *)(v10 + 408) |= 2u;
        UsbDevice_ResetFromHub(v10, a2, 1);
        return;
      case 0x49102Bu:
        UsbDevice_DisableFromHub(v10, a2, 1);
        return;
      case 0x49102Fu:
        UsbDevice_PurgeFromHub(v10, a2, 0LL);
        return;
      case 0x491037u:
        UsbDevice_EndpointsConfigureFromHub(v10, a2, 1);
        return;
      case 0x49103Fu:
        *(_DWORD *)(v10 + 408) |= 4u;
        break;
      case 0x491053u:
        UsbDevice_TreePurgeFromHub(v10, a2);
        return;
      case 0x491057u:
        UsbDevice_AbortFromHub(v10, a2);
        return;
      default:
        v34 = 3221225486LL;
        break;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      v31,
      v34);
    return;
  }
  if ( *(_BYTE *)(v8 + 414) )
  {
    if ( a5 != 4788247 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Lqqq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v9,
          0x47u,
          (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
          a5,
          a2,
          v12,
          v52);
      switch ( a5 )
      {
        case 0x220003u:
          v58 = 0LL;
          memset(v57, 0, sizeof(v57));
          LOWORD(v57[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v57);
          v42 = BYTE8(v57[0]);
          v43 = *(unsigned __int16 *)(*((_QWORD *)&v57[0] + 1) + 2LL);
          if ( v43 != 53 )
          {
            if ( v43 != 54 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
LABEL_120:
                v41 = 3221225488LL;
                goto LABEL_121;
              }
              v45 = 65;
              v50 = *(_WORD *)(*((_QWORD *)&v57[0] + 1) + 2LL);
LABEL_119:
              LOBYTE(v13) = 2;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->DeviceExtension,
                v13,
                1,
                v45,
                (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
                v50);
              goto LABEL_120;
            }
            v44 = *(_QWORD *)(*((_QWORD *)&v57[0] + 1) + 24LL);
LABEL_116:
            *(_QWORD *)(v44 + 696) = a2;
            v15 = 3957522752LL;
            v16 = v44 + 272;
            goto LABEL_14;
          }
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v57[0] + 1) + 24LL) + 704LL) |= 1u;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v13) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v13,
              5,
              64,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              v42);
          }
          break;
        case 0x49101Bu:
          *(_DWORD *)(v10 + 408) |= 2u;
          v26 = 1;
          goto LABEL_38;
        case 0x49102Bu:
          v29 = 1;
          goto LABEL_60;
        case 0x49102Fu:
          v19 = 0LL;
          v20 = v10;
          goto LABEL_17;
        case 0x491037u:
          v27 = 1;
          goto LABEL_48;
        case 0x49103Fu:
          *(_DWORD *)(v10 + 408) |= 4u;
          break;
        default:
          v24 = a2;
          if ( a5 != 4788307 )
          {
            if ( a5 == 4788311 )
            {
              v25 = v10;
              goto LABEL_24;
            }
            v41 = 3221225486LL;
            goto LABEL_122;
          }
          v28 = v10;
          goto LABEL_55;
      }
      v41 = 3221225486LL;
LABEL_121:
      v24 = a2;
LABEL_122:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v24,
        v41);
      goto LABEL_18;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        70,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        v52,
        v8);
      v12 = v51;
      v13 = 0;
    }
    *(_BYTE *)(v10 + 414) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v49) = a5;
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      (__int64)WPP_GLOBAL_Control,
      0x48u,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      v49,
      a2,
      v12,
      v52);
    v13 = 0;
  }
  if ( a5 > 0x49102F )
  {
    if ( a5 == 4788275 )
    {
      v66 = 0LL;
      memset(v65, 0, sizeof(v65));
      LOWORD(v65[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v65);
      v22 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(*((_QWORD *)&v65[0] + 1) + 16LL),
                        off_14002B8C0);
      UsbDevice_StartFromHub(v22, a2);
      goto LABEL_18;
    }
    if ( a5 != 4788279 )
    {
      if ( a5 == 4788283 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 248) + 96LL))(v51, a2);
        goto LABEL_18;
      }
      if ( a5 == 4788287 )
      {
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v6 + 24),
                off_14002BA88);
        v15 = 3957522592LL;
        *(_QWORD *)(v14 + 712) = a2;
        v16 = v14 + 288;
LABEL_14:
        StateMachineEngine_EventAdd(v16, v15);
        goto LABEL_18;
      }
      if ( a5 != 4788307 )
      {
        if ( a5 == 4788311 )
        {
          v62 = 0LL;
          memset(v61, 0, sizeof(v61));
          LOWORD(v61[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v61);
          v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*((_QWORD *)&v61[0] + 1) + 16LL),
                  off_14002B8C0);
          v24 = a2;
          v25 = v23;
LABEL_24:
          UsbDevice_AbortFromHub(v25, v24);
          goto LABEL_18;
        }
        goto LABEL_131;
      }
      v64 = 0LL;
      memset(v63, 0, sizeof(v63));
      LOWORD(v63[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v63);
      v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*((_QWORD *)&v63[0] + 1) + 16LL),
              off_14002B8C0);
      v24 = a2;
      v28 = v30;
LABEL_55:
      UsbDevice_TreePurgeFromHub(v28, v24);
      goto LABEL_18;
    }
    v27 = 0;
LABEL_48:
    UsbDevice_EndpointsConfigureFromHub(v10, a2, v27);
    goto LABEL_18;
  }
  switch ( a5 )
  {
    case 0x49102Fu:
      v60 = 0LL;
      memset(v59, 0, sizeof(v59));
      LOWORD(v59[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v59);
      v17 = *((_QWORD *)&v59[0] + 1);
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*((_QWORD *)&v59[0] + 1) + 16LL),
              off_14002B8C0);
      LOBYTE(v19) = *(_BYTE *)(v17 + 24);
      v20 = v18;
LABEL_17:
      UsbDevice_PurgeFromHub(v20, a2, v19);
      goto LABEL_18;
    case 0x220003u:
      v46 = *(unsigned __int16 *)(v53 + 2);
      if ( v46 == 53 )
      {
        v47 = *(_QWORD *)(v53 + 24);
        v15 = 3957522784LL;
        *(_QWORD *)(v47 + 696) = a2;
        v16 = v47 + 272;
        goto LABEL_14;
      }
      if ( v46 != 54 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_120;
        v45 = 73;
        v50 = *(_WORD *)(v53 + 2);
        goto LABEL_119;
      }
      v44 = *(_QWORD *)(v53 + 24);
      goto LABEL_116;
    case 0x491017u:
      (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v51, a2);
      goto LABEL_18;
    case 0x49101Bu:
      v26 = 0;
LABEL_38:
      UsbDevice_ResetFromHub(v10, a2, v26);
      goto LABEL_18;
    case 0x49101Fu:
      (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v51, a2);
      goto LABEL_18;
  }
  if ( a5 != 4788259 )
  {
    if ( a5 == 4788263 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v51, a2);
      goto LABEL_18;
    }
    if ( a5 != 4788267 )
    {
LABEL_131:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 3;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          1,
          74,
          (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
          a5);
      }
      goto LABEL_120;
    }
    v29 = 0;
LABEL_60:
    UsbDevice_DisableFromHub(v10, a2, v29);
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v6 + 24) & 8) != 0 && *(_BYTE *)(v6 + 52) )
    *(_DWORD *)(v10 + 4) = 1;
  if ( (*(_DWORD *)(v6 + 24) & 0x10) != 0 )
    UsbDevice_EnableInvalidHandleTracking(v10);
  if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
    *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 2LL);
  (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v51, a2);
LABEL_18:
  v21 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    if ( *(_BYTE *)(v11 + 1009) || v21 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v48);
      return;
    }
    *(_BYTE *)(v11 + 1009) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v48);
    v40 = v11 + 504;
    v39 = 3957588017LL;
LABEL_95:
    StateMachineEngine_EventAdd(v40, v39);
  }
}
