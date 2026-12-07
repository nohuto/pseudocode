/*
 * XREFs of WMI_FireNotification
 * Callers:
 *     HUBMISC_GenerateUserNotificationForPersistentOverCurrent
 *     HUBPDO_CreatePdoInternal
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtOutOfBandwidthTimer
 *     HUBPDO_ValidateSelectConfigUrb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteAgg
 *     HUBMISC_StripSymbolicNamePrefix
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall WMI_FireNotification(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 (__fastcall *v6)(PWDF_DRIVER_GLOBALS, __int64); // rax
  char v7; // r14
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  const CHAR *v11; // r8
  _UNKNOWN **v12; // rax
  char v13; // r11
  unsigned __int8 *v14; // rdx
  unsigned __int8 v15; // r9
  char v16; // al
  bool v17; // al
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // r8d
  const CHAR *v24; // r9
  __int16 v25; // cx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // r8d
  const CHAR *v29; // r9
  __int64 v30; // r8
  int v31; // r8d
  char v32; // al
  bool v33; // al
  char v35; // [rsp+30h] [rbp-D0h] BYREF
  char v36; // [rsp+31h] [rbp-CFh] BYREF
  char v37; // [rsp+32h] [rbp-CEh] BYREF
  char v38; // [rsp+33h] [rbp-CDh] BYREF
  _WORD v39[2]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v40[2]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v41[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD v42[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+44h] [rbp-BCh] BYREF
  int v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  int v47; // [rsp+58h] [rbp-A8h] BYREF
  int v48; // [rsp+5Ch] [rbp-A4h] BYREF
  int v49; // [rsp+60h] [rbp-A0h] BYREF
  int v50; // [rsp+64h] [rbp-9Ch] BYREF
  int v51; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  __int128 v55; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+98h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  int *v60; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  char *v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+E8h] [rbp-18h]
  int *v64; // [rsp+F0h] [rbp-10h]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  int *v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h]
  int *v68; // [rsp+110h] [rbp+10h]
  __int64 v69; // [rsp+118h] [rbp+18h]
  int *v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  int *v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]
  int *v74; // [rsp+140h] [rbp+40h]
  __int64 v75; // [rsp+148h] [rbp+48h]
  __int64 *v76; // [rsp+150h] [rbp+50h]
  __int64 v77; // [rsp+158h] [rbp+58h]
  char *v78; // [rsp+160h] [rbp+60h]
  __int64 v79; // [rsp+168h] [rbp+68h]
  const CHAR *v80; // [rsp+170h] [rbp+70h]
  __int64 v81; // [rsp+178h] [rbp+78h]
  __int64 *v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]
  const CHAR *v84; // [rsp+190h] [rbp+90h]
  int v85; // [rsp+198h] [rbp+98h]
  int v86; // [rsp+19Ch] [rbp+9Ch]
  char *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  _WORD *v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1B8h] [rbp+B8h]
  _WORD *v91; // [rsp+1C0h] [rbp+C0h]
  __int64 v92; // [rsp+1C8h] [rbp+C8h]
  _WORD *v93; // [rsp+1D0h] [rbp+D0h]
  __int64 v94; // [rsp+1D8h] [rbp+D8h]
  int *v95; // [rsp+1E0h] [rbp+E0h]
  __int64 v96; // [rsp+1E8h] [rbp+E8h]
  __int64 *v97; // [rsp+1F0h] [rbp+F0h]
  __int64 v98; // [rsp+1F8h] [rbp+F8h]
  char *v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  char *v101; // [rsp+210h] [rbp+110h]
  __int64 v102; // [rsp+218h] [rbp+118h]
  __int64 *v103; // [rsp+220h] [rbp+120h]
  __int64 v104; // [rsp+228h] [rbp+128h]

  v2 = *a1;
  v56 = 0LL;
  v55 = 0LL;
  v4 = *(_QWORD *)(v2 + 2552);
  v6 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3016);
  v7 = 0;
  v46 = 0LL;
  v8 = -1073741823;
  v9 = v6(WdfDriverGlobals, v4);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2968))(
         WdfDriverGlobals,
         v9,
         1LL) )
  {
    v7 = 1;
    HUBMISC_StripSymbolicNamePrefix((unsigned __int16 *)(v2 + 2560), &v46);
    HIDWORD(v56) = v46 + 6;
    DWORD1(v55) = *((unsigned __int16 *)a1 + 100);
    *((_QWORD *)&v55 + 1) = 0LL;
    LODWORD(v56) = 0;
    LODWORD(v55) = a2;
    LODWORD(v12) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int128 *))(WdfFunctions_01015
                                                                                               + 3024))(
                     WdfDriverGlobals,
                     *(_QWORD *)(v2 + 2552),
                     24LL,
                     &v55);
    v8 = (int)v12;
    if ( (int)v12 < 0 )
    {
      v12 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = WPP_RECORDER_SF_d(
                        *(PVOID *)(v2 + 2536),
                        2u,
                        3u,
                        0x15u,
                        &WPP_4f6ba6e6da693b84fd450e9357a9227f_Traceguids,
                        v8);
      }
    }
  }
  else
  {
    v12 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_SF_(
                      *(PVOID *)(v2 + 2536),
                      2u,
                      3u,
                      0x14u,
                      &WPP_4f6ba6e6da693b84fd450e9357a9227f_Traceguids);
    }
  }
  v13 = *(_BYTE *)(v2 + 240);
  if ( !v13 || (*(_DWORD *)(v2 + 44) & 0x100) != 0 )
  {
    if ( (unsigned int)dword_14006D1F8 > 5 )
    {
      if ( (qword_14006D208 & 0x400000000000LL) == 0
        || (LOBYTE(v12) = 1, (qword_14006D210 & 0x400000000000LL) != qword_14006D210) )
      {
        LOBYTE(v12) = 0;
      }
      if ( (_BYTE)v12 )
      {
        v53 = 1LL;
        v58 = &v53;
        v59 = 8LL;
        v60 = &v45;
        v62 = &v38;
        v64 = &v44;
        v18 = *(_DWORD *)(v2 + 168);
        v45 = a2;
        v61 = 4LL;
        v38 = v7;
        v63 = 1LL;
        v44 = v8;
        v65 = 4LL;
        v47 = v18;
        v66 = &v47;
        v67 = 4LL;
        if ( v18 == 1 )
        {
          v19 = *(_DWORD *)(v2 + 188);
        }
        else
        {
          v19 = 0;
        }
        v48 = v19;
        v68 = &v48;
        v69 = 4LL;
        if ( v18 == 1 )
        {
          v20 = *(_DWORD *)(v2 + 192);
        }
        else
        {
          v20 = 0;
        }
        v49 = v20;
        v70 = &v49;
        v71 = 4LL;
        if ( v18 == 1 )
        {
          v21 = *(_DWORD *)(v2 + 196);
        }
        else
        {
          v21 = 0;
        }
        v50 = v21;
        v72 = &v50;
        v22 = 0x7FFFFFFF;
        v73 = 4LL;
        if ( v18 == 1 )
        {
          v23 = *(_DWORD *)(v2 + 176);
        }
        else
        {
          v23 = 0x7FFFFFFF;
        }
        v51 = v23;
        v24 = (const CHAR *)(v2 + 176);
        v75 = 4LL;
        v74 = &v51;
        if ( v18 == 1 )
        {
          v22 = *(_DWORD *)(v2 + 180);
        }
        LODWORD(v52) = v22;
        v76 = &v52;
        v77 = 4LL;
        if ( v18 == 1 )
        {
          v25 = *(_WORD *)(v2 + 184);
        }
        else
        {
          v25 = 0;
        }
        v42[0] = v25;
        v79 = 2LL;
        if ( v18 != 2 )
        {
          v24 = 0LL;
        }
        v78 = (char *)v42;
        v26 = -1LL;
        if ( v24 )
        {
          v27 = -1LL;
          do
          {
            ++v27;
          }
          while ( v24[v27] );
          v28 = v27 + 1;
        }
        else
        {
          v24 = File;
          v28 = 1;
        }
        v80 = v24;
        v29 = (const CHAR *)(v2 + 181);
        LODWORD(v81) = v28;
        if ( v18 != 2 )
        {
          v29 = 0LL;
        }
        HIDWORD(v81) = 0;
        if ( v29 )
        {
          v30 = -1LL;
          do
          {
            ++v30;
          }
          while ( v29[v30] );
          v31 = v30 + 1;
        }
        else
        {
          v29 = File;
          v31 = 1;
        }
        LODWORD(v83) = v31;
        v11 = (const CHAR *)(v2 + 186);
        v82 = (__int64 *)v29;
        if ( v18 != 2 )
        {
          v11 = 0LL;
        }
        HIDWORD(v83) = 0;
        if ( v11 )
        {
          do
          {
            ++v26;
          }
          while ( v11[v26] );
          v10 = (unsigned int)(v26 + 1);
        }
        else
        {
          v11 = File;
          v10 = 1LL;
        }
        v84 = v11;
        v87 = &v37;
        v14 = (unsigned __int8 *)&unk_1400691B6;
        v15 = 25;
        v41[0] = *(_WORD *)(v2 + 2480);
        v89 = v41;
        v40[0] = *(_WORD *)(v2 + 2482);
        v91 = v40;
        v39[0] = *(_WORD *)(v2 + 2484);
        v93 = v39;
        LOWORD(v43) = *((_WORD *)a1 + 100);
        v95 = &v43;
        LODWORD(v46) = *((_DWORD *)a1 + 52);
        v97 = &v46;
        v32 = *((_BYTE *)a1 + 204) & 1;
        v85 = v10;
        v36 = v32;
        v99 = &v36;
        v33 = (*((_DWORD *)a1 + 51) & 0x1000) != 0;
        v86 = 0;
        v35 = v33;
        v101 = &v35;
        v103 = &v54;
        v37 = v13;
        v88 = 1LL;
        v90 = 2LL;
        v92 = 2LL;
        v94 = 2LL;
        v96 = 2LL;
        v98 = 4LL;
        v100 = 1LL;
        v102 = 1LL;
        v54 = 16779264LL;
        v104 = 8LL;
        goto LABEL_58;
      }
    }
  }
  else if ( (unsigned int)dword_14006D1F8 > 5 )
  {
    if ( (qword_14006D208 & 0x400000000000LL) == 0
      || (LOBYTE(v12) = 1, (qword_14006D210 & 0x400000000000LL) != qword_14006D210) )
    {
      LOBYTE(v12) = 0;
    }
    if ( (_BYTE)v12 )
    {
      v46 = 1LL;
      v58 = &v46;
      v14 = (unsigned __int8 *)&unk_1400690CB;
      v59 = 8LL;
      v60 = &v43;
      v15 = 15;
      v43 = a2;
      v62 = &v35;
      v64 = &v44;
      v66 = (int *)&v36;
      v39[0] = *(_WORD *)(v2 + 2480);
      v68 = (int *)v39;
      v40[0] = *(_WORD *)(v2 + 2482);
      v70 = (int *)v40;
      v41[0] = *(_WORD *)(v2 + 2484);
      v72 = (int *)v41;
      v42[0] = *((_WORD *)a1 + 100);
      v74 = (int *)v42;
      v45 = *((_DWORD *)a1 + 52);
      v76 = (__int64 *)&v45;
      v16 = *((_BYTE *)a1 + 204) & 1;
      v61 = 4LL;
      v37 = v16;
      v78 = &v37;
      v17 = (*((_DWORD *)a1 + 51) & 0x1000) != 0;
      v35 = v7;
      v38 = v17;
      v80 = &v38;
      v82 = &v52;
      v63 = 1LL;
      v44 = v8;
      v65 = 4LL;
      v36 = v13;
      v67 = 1LL;
      v69 = 2LL;
      v71 = 2LL;
      v73 = 2LL;
      v75 = 2LL;
      v77 = 4LL;
      v79 = 1LL;
      v81 = 1LL;
      v52 = 16779264LL;
      v83 = 8LL;
LABEL_58:
      LOBYTE(v12) = tlgWriteAgg(v10, v14, (__int64)v11, v15, &v57);
    }
  }
  return (char)v12;
}
