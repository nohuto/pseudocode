/*
 * XREFs of HUBPDO_CreatePdoInternal
 * Callers:
 *     HUBPDO_CreatePdo
 *     HUBPDO_CreateUnknownPdo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBIDLE_AddEvent
 *     HUBPDO_AssignPDOIds
 *     HUBPDO_MakePdoName
 *     HUBPDO_RegisterForPowerSettingsForDevice
 *     HUBPDO_RegisterForPowerSettingsForHub
 *     HUBREG_SetVidPidRevForPort
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     WMI_FireNotification
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qDDDdddddd
 */

__int64 __fastcall HUBPDO_CreatePdoInternal(_QWORD *a1, char a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // r15d
  char v5; // r12
  char v6; // r14
  char v7; // r13
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // r9
  USHORT v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rax
  int PdoName; // eax
  USHORT v21; // r9
  __int64 v22; // r15
  int v23; // edi
  int v24; // eax
  char v25; // cl
  int v26; // eax
  USHORT v27; // r9
  __int64 v28; // r9
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // r9
  __int16 v32; // cx
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // rdx
  bool v36; // zf
  __int64 v37; // r8
  __int64 v38; // rax
  int v39; // ecx
  BOOL v40; // eax
  BOOL v41; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // eax
  _KEVENT *v45; // rax
  int v46; // eax
  __int64 v47; // rcx
  char *v48; // rdx
  __int64 v49; // rbx
  int v50; // eax
  unsigned __int16 *v51; // rcx
  int v52; // eax
  __int64 v53; // rdx
  unsigned int v54; // edi
  __int64 v55; // rax
  ULONG RemlockSize[2]; // [rsp+28h] [rbp-E0h]
  __int64 v58; // [rsp+30h] [rbp-D8h]
  __int64 v59; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v61; // [rsp+98h] [rbp-70h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v63[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-40h]
  void *v65; // [rsp+D8h] [rbp-30h]
  __int64 v66; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v67; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v68; // [rsp+F8h] [rbp-10h]
  __int128 v69; // [rsp+108h] [rbp+0h]
  __int128 v70; // [rsp+118h] [rbp+10h] BYREF
  __int64 v71; // [rsp+128h] [rbp+20h]
  __int128 v72; // [rsp+130h] [rbp+28h] BYREF
  __int128 v73; // [rsp+140h] [rbp+38h]
  __int64 (__fastcall *v74)(__int64, wchar_t **); // [rsp+150h] [rbp+48h]
  int v75[2]; // [rsp+158h] [rbp+50h] BYREF
  char v76[8]; // [rsp+160h] [rbp+58h]
  __int128 v77; // [rsp+168h] [rbp+60h] BYREF
  __int128 v78; // [rsp+178h] [rbp+70h]
  __int128 v79; // [rsp+188h] [rbp+80h]
  int (__fastcall *v80)(const void *); // [rsp+198h] [rbp+90h]
  NTSTATUS (__fastcall *v81)(__int64); // [rsp+1A0h] [rbp+98h]
  _QWORD v82[18]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v83[12]; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v84[18]; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v85[10]; // [rsp+328h] [rbp+220h] BYREF
  __int128 v86; // [rsp+378h] [rbp+270h] BYREF
  __int128 v87; // [rsp+388h] [rbp+280h]
  __int128 v88; // [rsp+398h] [rbp+290h]
  char v89[4]; // [rsp+3A8h] [rbp+2A0h]
  char v90[4]; // [rsp+3ACh] [rbp+2A4h] BYREF
  _DWORD v91[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  char v92; // [rsp+3C8h] [rbp+2C0h]

  v3 = a1;
  *(_QWORD *)v76 = a1;
  memset(v82, 0, 0x8CuLL);
  v77 = 0LL;
  v80 = 0LL;
  v78 = 0LL;
  LODWORD(v81) = 0;
  v79 = 0LL;
  LODWORD(v65) = 0;
  memset(v63, 0, sizeof(v63));
  v64 = 0LL;
  memset(v83, 0, sizeof(v83));
  *(_QWORD *)v75 = 0LL;
  v4 = 0;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  memset(v85, 0, sizeof(v85));
  memset(v84, 0, sizeof(v84));
  v66 = 0LL;
  v5 = 0;
  v6 = 0;
  v74 = 0LL;
  v7 = 0;
  *(_QWORD *)&v69 = 0LL;
  v61 = 0LL;
  DWORD2(v69) = 0;
  LODWORD(v71) = 0;
  v8 = v3[1];
  v72 = 0LL;
  v73 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v70 = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(v8 + 1336), 0xFFFFFF7F);
  if ( a2 )
  {
    _InterlockedOr((volatile signed __int32 *)v3 + 411, 2u);
    if ( (*(_DWORD *)(*v3 + 40LL) & 0x40000) != 0 && (v3[205] & 0x20) != 0 )
    {
      HUBREG_SetVidPidRevForPort((__int64)v3);
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)v3 + 411, 0xFFFFFFFD);
    if ( (*(_DWORD *)(*v3 + 40LL) & 0x40000) == 0 || (v3[205] & 0x20) == 0 )
    {
      WMI_FireNotification((__int64 *)v3[1], 0);
    }
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, *v3);
  v62 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, v9);
  if ( !v62 )
  {
    v11 = -1073741670;
    goto LABEL_39;
  }
  v6 = 1;
  memset(v82, 0, sizeof(v82));
  v82[1] = HUBPDO_EvtDeviceD0Entry;
  v82[3] = HUBPDO_EvtDeviceD0Exit;
  v82[5] = HUBPDO_EvtDevicePrepareHardware;
  v82[6] = HUBPDO_EvtDeviceReleaseHardware;
  v82[12] = HUBPDO_EvtDeviceSurpriseRemoval;
  v82[9] = HUBPDO_EvtDeviceSelfManagedIoInit;
  v82[11] = HUBPDO_EvtDeviceSelfManagedIoInit;
  v82[10] = HUBPDO_EvtDeviceSelfManagedIoSuspend;
  v82[17] = HUBPDO_EvtDeviceUsageNotificationEx;
  v82[14] = HUBPDO_EvtDeviceQueryStop;
  v82[13] = HUBPDO_EvtDeviceQueryRemove;
  LODWORD(v82[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v62,
    v82);
  v77 = 0x40uLL;
  *((_QWORD *)&v78 + 1) = 0LL;
  *(_QWORD *)&v79 = 0LL;
  *((_QWORD *)&v79 + 1) = HUBPDO_EvtDeviceEnableWakeAtBus;
  v80 = HUBPDO_EvtDeviceDisableWakeAtBus;
  v81 = HUBPDO_EvtDeviceReportedMissing;
  *(_QWORD *)&v78 = HUBPDO_EvtDeviceResourceRequirementsQuery;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v62,
    &v77);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 528))(
    WdfDriverGlobals,
    v62,
    34LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 496))(WdfDriverGlobals, v62, 0LL);
  LOBYTE(v12) = 15;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v62,
          HUBPDO_EvtDeviceWdmIrpPreprocess,
          v12,
          0LL,
          0);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 120;
    goto LABEL_13;
  }
  LOBYTE(v14) = 14;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v62,
          HUBPDO_EvtDeviceWdmIrpPreprocess,
          v14,
          0LL,
          0);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 121;
    goto LABEL_13;
  }
  v91[0] = 419564552;
  LOBYTE(v16) = 27;
  v91[1] = 336271104;
  v92 = 19;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(const void *, PIRP), __int64, _DWORD *, int))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v62,
          HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess,
          v16,
          v91,
          9);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 122;
    goto LABEL_13;
  }
  LOBYTE(v91[0]) = 2;
  LOBYTE(v17) = 22;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(const void *, PIRP), __int64, _DWORD *, int))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v62,
          HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess,
          v17,
          v91,
          1);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 123;
    goto LABEL_13;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v62);
  v66 = 0x100000008LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 3224))(
    WdfDriverGlobals,
    v62,
    &v66);
  v13 = HUBPDO_AssignPDOIds((__int64)v3, v62);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 124;
LABEL_13:
    LODWORD(v58) = v13;
    WPP_RECORDER_SF_d(*(PVOID *)(v3[1] + 1432LL), 2u, 2u, v15, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids, v58);
    v6 = 1;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)v3 + 411) & 2) == 0 )
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 1744))(
            WdfDriverGlobals,
            v62,
            &GUID_DEVCLASS_UNKNOWN);
    if ( v18 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v58) = v18;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v3[1] + 1432LL),
        3u,
        2u,
        0x7Du,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        v58);
    }
  }
  *(_QWORD *)&v63[1] = 0LL;
  v65 = off_14006D0F8;
  *((_QWORD *)&v63[0] + 1) = HUBPDO_EvtDeviceCleanup;
  v64 = 0LL;
  *(_QWORD *)&v63[0] = 56LL;
  *((_QWORD *)&v63[1] + 1) = 0x100000001LL;
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v19,
    "DSM PDO Tag",
    8728LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
  v7 = 1;
  while ( 1 )
  {
    PdoName = HUBPDO_MakePdoName((__int64)v3, v62, v4);
    v11 = PdoName;
    if ( PdoName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 126;
      goto LABEL_37;
    }
    PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
                WdfDriverGlobals,
                v62,
                &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v11 = PdoName;
    if ( PdoName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 127;
      goto LABEL_37;
    }
    PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _OWORD *, unsigned __int64 *))(WdfFunctions_01015 + 600))(
                WdfDriverGlobals,
                &v62,
                v63,
                &v61);
    v11 = PdoName;
    if ( PdoName >= 0 )
    {
      break;
    }
    ++v4;
    if ( PdoName != -1073741771 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = 128;
        goto LABEL_37;
      }
LABEL_38:
      v6 = v7;
      goto LABEL_39;
    }
  }
  v5 = 1;
  v7 = 0;
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v61,
          off_14006D0F8);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v22 + 424), 0x55535257u, 0, 0, 0x20u);
  memset((void *)(v22 + 456), 0, 0x50uLL);
  *(_BYTE *)(v22 + 536) = 0;
  v23 = *((_DWORD *)v3 + 410);
  if ( (v23 & 2) != 0 )
  {
    memset(v84, 0, sizeof(v84));
    v84[2] = HUBFDO_GetPortStatusForDebuggingComplete;
    LODWORD(v84[0]) = 66388112;
    v84[3] = HUBFDO_GetPortStatusForDebuggingComplete;
    v24 = *((_DWORD *)v3 + 43);
    v25 = *(_BYTE *)(*v3 + 240LL) + 1;
    v84[17] = 0LL;
    LODWORD(v84[6]) = v24;
    v84[5] = v3[3];
    *((_QWORD *)&v67 + 1) = v84;
    LOBYTE(v84[4]) = v25;
    *((_QWORD *)&v68 + 1) = 0LL;
    *(_QWORD *)&v68 = &GUID_HUB_PARENT_INTERFACE;
    *(_QWORD *)&v69 = HUBPDO_EvtDeviceProcessQueryInterfaceRequest;
    BYTE5(v84[6]) = (v23 & 0x1000) != 0;
    *(_QWORD *)&v67 = 48LL;
    *((_QWORD *)&v69 + 1) = 1LL;
    v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int128 *))(WdfFunctions_01015 + 1824))(
            WdfDriverGlobals,
            v61,
            &v67);
    v11 = v26;
    if ( v26 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = 129;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
  }
  *(_QWORD *)&v73 = HUBFDO_GetPortStatusForDebuggingComplete;
  *((_QWORD *)&v68 + 1) = 0LL;
  *((_QWORD *)&v73 + 1) = HUBFDO_GetPortStatusForDebuggingComplete;
  v74 = HUBPDO_GetLocationString;
  *((_QWORD *)&v67 + 1) = &v72;
  *(_QWORD *)&v68 = &GUID_PNP_LOCATION_INTERFACE;
  v69 = 0uLL;
  *(_QWORD *)&v72 = 65576LL;
  *((_QWORD *)&v72 + 1) = v3;
  *(_QWORD *)&v67 = 48LL;
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int128 *))(WdfFunctions_01015 + 1824))(
          WdfDriverGlobals,
          v61,
          &v67);
  v11 = v26;
  if ( v26 >= 0 )
  {
    LOBYTE(v28) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v61,
      1LL,
      v28);
    LOBYTE(v29) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v61,
      2LL,
      v29);
    LOBYTE(v30) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v61,
      3LL,
      v30);
    LOBYTE(v31) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v61,
      4LL,
      v31);
    *(_QWORD *)(v22 + 24) = v3;
    *(_QWORD *)(v22 + 16) = *v3;
    v32 = *(_WORD *)(v3[1] + 200LL);
    *(_DWORD *)(v22 + 388) = -1;
    *(_WORD *)(v22 + 48) = v32;
    *(_DWORD *)(v22 + 384) = 5;
    if ( a2 )
    {
      *(_QWORD *)(v22 + 8) = *(_QWORD *)(*v3 + 2464LL);
    }
    else
    {
      *(_BYTE *)v22 = 1;
    }
    v3[2] = v22;
    memset(v83, 0, sizeof(v83));
    LODWORD(v83[0]) = 96;
    BYTE5(v83[1]) = 1;
    *(_QWORD *)((char *)v83 + 4) = 1LL;
    v83[6] = HUBPDO_EvtIoInternalDeviceControl;
    v83[5] = HUBPDO_EvtIoDeviceControl;
    PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _QWORD *, _QWORD, int *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                v61,
                v83,
                0LL,
                v75);
    v11 = PdoName;
    if ( PdoName >= 0 )
    {
      v33 = *((_DWORD *)v3 + 410);
      *(_QWORD *)&v86 = 0x200000030LL;
      DWORD2(v86) = 2;
      LODWORD(v87) = 2;
      *((_QWORD *)&v87 + 1) = 2LL;
      *(_QWORD *)&v88 = 0x200000002LL;
      DWORD1(v87) = ((unsigned __int8)v33 >> 6) & 1;
      v34 = v3[1];
      HIDWORD(v86) = ((unsigned __int8)~(_BYTE)v33 >> 5) & 1;
      *((_QWORD *)&v88 + 1) = *(unsigned __int16 *)(v34 + 200) | 0xFFFFFFFF00000000uLL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int128 *))(WdfFunctions_01015 + 664))(
        WdfDriverGlobals,
        v61,
        &v86);
      memset(v85, 0, sizeof(v85));
      v35 = 2LL;
      v36 = (v3[205] & 0x102) == 0;
      v85[7] = 0x700000005LL;
      LODWORD(v37) = 2;
      v38 = *v3;
      *(__m128i *)((char *)&v85[3] + 4) = _mm_load_si128((const __m128i *)&_xmm);
      v85[8] = -1LL;
      v85[9] = 0x5FFFFFFFFLL;
      LODWORD(v85[0]) = 80;
      *(_QWORD *)((char *)v85 + 4) = 0x200000002LL;
      *(_QWORD *)((char *)&v85[1] + 4) = 0x200000002LL;
      *(_QWORD *)((char *)&v85[2] + 4) = 0x200000002LL;
      *(_QWORD *)((char *)&v85[5] + 4) = *(_QWORD *)((char *)&v85[3] + 4);
      HIDWORD(v85[6]) = _mm_cvtsi128_si32(*(__m128i *)((char *)&v85[3] + 4));
      v39 = *(_DWORD *)(v38 + 756);
      HIDWORD(v85[7]) = v39;
      LODWORD(v85[4]) = 1;
      v85[8] = 0LL;
      LODWORD(v85[9]) = 0;
      if ( v36 )
      {
        LODWORD(v85[7]) = 1;
        *(_QWORD *)((char *)&v85[1] + 4) = 1LL;
        *(_QWORD *)((char *)&v85[2] + 4) = 0LL;
        *(_QWORD *)((char *)v85 + 4) = 0LL;
        while ( 1 )
        {
          v40 = (int)v37 > v39;
          LODWORD(v37) = v37 + 1;
          *((_DWORD *)&v85[3] + ++v35) = v40 + 3;
          if ( v35 > 6 )
          {
            break;
          }
          v39 = HIDWORD(v85[7]);
        }
      }
      else
      {
        LODWORD(v85[7]) = 3;
        *(_QWORD *)((char *)&v85[1] + 4) = 0x100000001LL;
        *(_QWORD *)((char *)&v85[2] + 4) = 1LL;
        *(_QWORD *)((char *)v85 + 4) = 0x100000001LL;
        while ( 1 )
        {
          v41 = (int)v37 > v39;
          v37 = (unsigned int)(v37 + 1);
          *((_DWORD *)&v85[3] + ++v35) = v41 + 3;
          if ( v35 > 6 )
          {
            break;
          }
          v39 = HIDWORD(v85[7]);
        }
        if ( (v3[183] & 0x800) != 0 )
        {
          v65 = off_14006D310;
          v64 = v61;
          v42 = *v3;
          *(_OWORD *)((char *)v63 + 4) = 0LL;
          *(_QWORD *)((char *)&v63[1] + 4) = 0x100000000LL;
          LODWORD(v63[0]) = 56;
          HIDWORD(v63[1]) = 1;
          v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 336))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v42 + 16),
                  v37);
          v44 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64, __int64))(WdfFunctions_01015 + 1976))(
                  WdfDriverGlobals,
                  v63,
                  v43,
                  v22 + 264);
          v11 = v44;
          if ( v44 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v58) = v44;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v3[1] + 1432LL),
                2u,
                2u,
                0x84u,
                &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
                v58);
            }
            *(_QWORD *)(v22 + 264) = 0LL;
            goto LABEL_38;
          }
          v45 = (_KEVENT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                             WdfDriverGlobals,
                             *(_QWORD *)(v22 + 264),
                             off_14006D310);
          KeInitializeEvent(v45 + 1, NotificationEvent, 0);
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _QWORD *))(WdfFunctions_01015 + 672))(
        WdfDriverGlobals,
        v61,
        v85);
      KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 208));
      *(_DWORD *)(v22 + 216) = 6000;
      *(_QWORD *)(v22 + 224) = &ISMStateTable;
      *(_DWORD *)(v22 + 232) = 6000;
      v65 = off_14006D2E8;
      v64 = v61;
      HIDWORD(v63[1]) = 1;
      v71 = 1LL;
      *((_QWORD *)&v70 + 1) = HUBIDLE_EvtIdleWorkItem;
      *(_OWORD *)((char *)v63 + 4) = 0LL;
      *(_QWORD *)((char *)&v63[1] + 4) = 0x100000000LL;
      LODWORD(v63[0]) = 56;
      *(_QWORD *)&v70 = 24LL;
      v46 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01015 + 3032))(
              WdfDriverGlobals,
              &v70,
              v63,
              v22 + 256);
      v11 = v46;
      if ( v46 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v58) = v46;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v3[1] + 1432LL),
            2u,
            2u,
            0x85u,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            v58);
        }
        *(_QWORD *)(v22 + 256) = 0LL;
        goto LABEL_38;
      }
      HUBIDLE_AddEvent(v22 + 72, 6009, 0LL);
      _InterlockedOr((volatile signed __int32 *)(v22 + 32), 0x1000u);
      PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, unsigned __int64))(WdfFunctions_01015 + 1064))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*v3 + 16LL),
                  v61);
      v11 = PdoName;
      if ( PdoName >= 0 )
      {
        v47 = *(_QWORD *)(v22 + 16);
        v48 = v90;
        v49 = 5LL;
        v50 = *(unsigned __int16 *)(v47 + 328);
        v51 = (unsigned __int16 *)(v47 + 330);
        *(_DWORD *)v89 = v50;
        do
        {
          v52 = *v51++;
          *(_DWORD *)v48 = v52;
          v48 += 4;
          --v49;
        }
        while ( v49 );
        v3 = *(_QWORD **)v76;
        v53 = *(unsigned __int8 *)(*(_QWORD *)(v22 + 16) + 240LL);
        if ( (unsigned __int8)v53 < 6u )
        {
          *(_DWORD *)&v89[4 * v53] = *(unsigned __int16 *)(v22 + 48);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qDDDdddddd(
            *(PVOID *)(v3[1] + 1432LL),
            *((unsigned __int16 *)v3 + 1004),
            *((unsigned __int16 *)v3 + 1003),
            *((unsigned __int16 *)v3 + 1002),
            RemlockSize[0],
            (char)v3,
            *((_WORD *)v3 + 1002),
            *((_WORD *)v3 + 1003),
            *((_WORD *)v3 + 1004),
            v89[0],
            v90[0]);
        }
        v5 = 0;
        _InterlockedOr((volatile signed __int32 *)v3 + 557, 1u);
        _InterlockedOr((volatile signed __int32 *)v3 + 557, 2u);
        _InterlockedOr((volatile signed __int32 *)v3 + 557, 4u);
        _InterlockedOr((volatile signed __int32 *)v3 + 557, 0x10u);
        _InterlockedOr((volatile signed __int32 *)v3 + 557, 8u);
        _InterlockedOr((volatile signed __int32 *)v3 + 557, 0x20u);
        if ( (v3[205] & 2) != 0 )
        {
          HUBPDO_RegisterForPowerSettingsForHub(v22);
        }
        else
        {
          HUBPDO_RegisterForPowerSettingsForDevice(v22);
        }
        v6 = 0;
        goto LABEL_39;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 134;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 131;
    }
LABEL_37:
    LODWORD(v58) = PdoName;
    WPP_RECORDER_SF_d(*(PVOID *)(v3[1] + 1432LL), 2u, 2u, v21, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids, v58);
    goto LABEL_38;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = 130;
LABEL_46:
    LODWORD(v58) = v26;
    WPP_RECORDER_SF_d(*(PVOID *)(v3[1] + 1432LL), 2u, 2u, v27, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids, v58);
  }
LABEL_47:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v61);
  v6 = 1;
LABEL_39:
  if ( a2 )
  {
    if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x40) != 0 )
    {
      LODWORD(v59) = v11;
      LODWORD(v58) = *(unsigned __int16 *)(v3[1] + 200LL);
      McTemplateK0ppqq_EtwWriteTransfer(
        *(unsigned __int16 *)(v3[1] + 200LL),
        &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_COMPLETE,
        (const GUID *)((char *)v3 + 1524),
        *(_QWORD *)(*v3 + 248LL),
        v3[3],
        v58,
        v59);
    }
  }
  else if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
  {
    RemlockSize[0] = v11;
    McTemplateK0pq_EtwWriteTransfer(
      v10,
      &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_FAILED,
      (const GUID *)((char *)v3 + 1524),
      *(_QWORD *)(*v3 + 248LL),
      *(_QWORD *)RemlockSize);
  }
  if ( (*((_DWORD *)v3 + 411) & 0x40) != 0 )
  {
    *(_OWORD *)((char *)v3 + 1524) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)v3 + 411, 0xFFFFFFBF);
  }
  v54 = (v11 >> 31) & 0xFFFFFFF4;
  if ( v6 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 432))(WdfDriverGlobals, v62);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v61);
  }
  if ( v7 )
  {
    v55 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v55,
      "DSM PDO Tag",
      9250LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
  }
  return v54 + 4077;
}
