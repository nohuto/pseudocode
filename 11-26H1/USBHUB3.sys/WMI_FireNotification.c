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

int __fastcall WMI_FireNotification(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 (__fastcall *v6)(PWDF_DRIVER_GLOBALS, __int64); // rax
  char v7; // r14
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _UNKNOWN **v12; // rax
  char v13; // r11
  unsigned __int8 *v14; // rdx
  unsigned __int8 v15; // r9
  char v16; // al
  bool v17; // al
  int v18; // eax
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // r8d
  int v23; // r9d
  const CHAR *v24; // rdx
  __int16 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // r9d
  const CHAR *v29; // rdx
  __int64 v30; // r9
  int v31; // r9d
  const CHAR *v32; // rdx
  char v33; // al
  bool v34; // al
  char v36; // [rsp+30h] [rbp-D0h] BYREF
  char v37; // [rsp+31h] [rbp-CFh] BYREF
  char v38; // [rsp+32h] [rbp-CEh] BYREF
  char v39; // [rsp+33h] [rbp-CDh] BYREF
  _WORD v40[2]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v41[2]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v42[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD v43[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h] BYREF
  int v46; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  int v48; // [rsp+58h] [rbp-A8h] BYREF
  int v49; // [rsp+5Ch] [rbp-A4h] BYREF
  int v50; // [rsp+60h] [rbp-A0h] BYREF
  int v51; // [rsp+64h] [rbp-9Ch] BYREF
  int v52; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+78h] [rbp-88h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  __int128 v56; // [rsp+88h] [rbp-78h] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v59; // [rsp+C0h] [rbp-40h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  int *v61; // [rsp+D0h] [rbp-30h]
  __int64 v62; // [rsp+D8h] [rbp-28h]
  char *v63; // [rsp+E0h] [rbp-20h]
  __int64 v64; // [rsp+E8h] [rbp-18h]
  int *v65; // [rsp+F0h] [rbp-10h]
  __int64 v66; // [rsp+F8h] [rbp-8h]
  int *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h]
  int *v69; // [rsp+110h] [rbp+10h]
  __int64 v70; // [rsp+118h] [rbp+18h]
  int *v71; // [rsp+120h] [rbp+20h]
  __int64 v72; // [rsp+128h] [rbp+28h]
  int *v73; // [rsp+130h] [rbp+30h]
  __int64 v74; // [rsp+138h] [rbp+38h]
  int *v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+148h] [rbp+48h]
  __int64 *v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h]
  char *v79; // [rsp+160h] [rbp+60h]
  __int64 v80; // [rsp+168h] [rbp+68h]
  const CHAR *v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+178h] [rbp+78h]
  __int64 *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  const CHAR *v85; // [rsp+190h] [rbp+90h]
  int v86; // [rsp+198h] [rbp+98h]
  int v87; // [rsp+19Ch] [rbp+9Ch]
  char *v88; // [rsp+1A0h] [rbp+A0h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  _WORD *v90; // [rsp+1B0h] [rbp+B0h]
  __int64 v91; // [rsp+1B8h] [rbp+B8h]
  _WORD *v92; // [rsp+1C0h] [rbp+C0h]
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  _WORD *v94; // [rsp+1D0h] [rbp+D0h]
  __int64 v95; // [rsp+1D8h] [rbp+D8h]
  int *v96; // [rsp+1E0h] [rbp+E0h]
  __int64 v97; // [rsp+1E8h] [rbp+E8h]
  __int64 *v98; // [rsp+1F0h] [rbp+F0h]
  __int64 v99; // [rsp+1F8h] [rbp+F8h]
  char *v100; // [rsp+200h] [rbp+100h]
  __int64 v101; // [rsp+208h] [rbp+108h]
  char *v102; // [rsp+210h] [rbp+110h]
  __int64 v103; // [rsp+218h] [rbp+118h]
  __int64 *v104; // [rsp+220h] [rbp+120h]
  __int64 v105; // [rsp+228h] [rbp+128h]

  v2 = *a1;
  v57 = 0LL;
  v56 = 0LL;
  v4 = *(_QWORD *)(v2 + 2552);
  v6 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3016);
  v7 = 0;
  v47 = 0LL;
  v8 = -1073741823;
  v9 = v6(WdfDriverGlobals, v4);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2968))(
         WdfDriverGlobals,
         v9,
         1LL) )
  {
    v7 = 1;
    HUBMISC_StripSymbolicNamePrefix((unsigned __int16 *)(v2 + 2560), &v47);
    DWORD1(v56) = *((unsigned __int16 *)a1 + 100);
    HIDWORD(v57) = v47 + 6;
    LODWORD(v56) = a2;
    LODWORD(v12) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int128 *))(WdfFunctions_01015
                                                                                               + 3024))(
                     WdfDriverGlobals,
                     *(_QWORD *)(v2 + 2552),
                     24LL,
                     &v56);
    v8 = (int)v12;
    if ( (int)v12 < 0 )
    {
      v12 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = WPP_RECORDER_SF_d(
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
      LODWORD(v12) = WPP_RECORDER_SF_(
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
    if ( (unsigned int)dword_14006C280 > 5 && (qword_14006C290 & 0x400000000000LL) != 0 )
    {
      LODWORD(v12) = 0;
      if ( (qword_14006C298 & 0x400000000000LL) == qword_14006C298 )
      {
        v54 = 1LL;
        v59 = &v54;
        v60 = 8LL;
        v61 = &v46;
        v63 = &v39;
        v65 = &v45;
        v18 = *(_DWORD *)(v2 + 168);
        v46 = a2;
        v62 = 4LL;
        v39 = v7;
        v64 = 1LL;
        v45 = v8;
        v66 = 4LL;
        v48 = v18;
        v67 = &v48;
        v68 = 4LL;
        if ( v18 == 1 )
        {
          v19 = *(_DWORD *)(v2 + 188);
        }
        else
        {
          v19 = 0;
        }
        v49 = v19;
        v69 = &v49;
        v70 = 4LL;
        if ( v18 == 1 )
        {
          v20 = *(_DWORD *)(v2 + 192);
        }
        else
        {
          v20 = 0;
        }
        v50 = v20;
        v71 = &v50;
        v72 = 4LL;
        if ( v18 == 1 )
        {
          v21 = *(_DWORD *)(v2 + 196);
        }
        else
        {
          v21 = 0;
        }
        v51 = v21;
        v22 = 0x7FFFFFFF;
        v74 = 4LL;
        v73 = &v51;
        if ( v18 == 1 )
        {
          v23 = *(_DWORD *)(v2 + 176);
        }
        else
        {
          v23 = 0x7FFFFFFF;
        }
        v52 = v23;
        v24 = (const CHAR *)(v2 + 176);
        v76 = 4LL;
        v75 = &v52;
        if ( v18 == 1 )
        {
          v22 = *(_DWORD *)(v2 + 180);
        }
        LODWORD(v53) = v22;
        v77 = &v53;
        v78 = 4LL;
        if ( v18 == 1 )
        {
          v25 = *(_WORD *)(v2 + 184);
        }
        else
        {
          v25 = 0;
        }
        v43[0] = v25;
        v80 = 2LL;
        if ( v18 != 2 )
        {
          v24 = 0LL;
        }
        v79 = (char *)v43;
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
        v81 = v24;
        v29 = (const CHAR *)(v2 + 181);
        LODWORD(v82) = v28;
        if ( v18 != 2 )
        {
          v29 = 0LL;
        }
        HIDWORD(v82) = 0;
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
        v83 = (__int64 *)v29;
        v32 = (const CHAR *)(v2 + 186);
        LODWORD(v84) = v31;
        if ( v18 != 2 )
        {
          v32 = 0LL;
        }
        HIDWORD(v84) = 0;
        if ( v32 )
        {
          do
          {
            ++v26;
          }
          while ( v32[v26] );
          v11 = (unsigned int)(v26 + 1);
        }
        else
        {
          v32 = File;
          v11 = 1LL;
        }
        v85 = v32;
        v88 = &v38;
        v14 = (unsigned __int8 *)&unk_140068010;
        v15 = 25;
        v42[0] = *(_WORD *)(v2 + 2480);
        v90 = v42;
        v41[0] = *(_WORD *)(v2 + 2482);
        v92 = v41;
        v40[0] = *(_WORD *)(v2 + 2484);
        v94 = v40;
        LOWORD(v44) = *((_WORD *)a1 + 100);
        v96 = &v44;
        LODWORD(v47) = *((_DWORD *)a1 + 52);
        v98 = &v47;
        v33 = *((_BYTE *)a1 + 204) & 1;
        v86 = v11;
        v37 = v33;
        v100 = &v37;
        v34 = (*((_DWORD *)a1 + 51) & 0x1000) != 0;
        v87 = 0;
        v36 = v34;
        v102 = &v36;
        v104 = &v55;
        v38 = v13;
        v89 = 1LL;
        v91 = 2LL;
        v93 = 2LL;
        v95 = 2LL;
        v97 = 2LL;
        v99 = 4LL;
        v101 = 1LL;
        v103 = 1LL;
        v55 = 16779264LL;
        v105 = 8LL;
        goto LABEL_54;
      }
    }
  }
  else if ( (unsigned int)dword_14006C280 > 5 && (qword_14006C290 & 0x400000000000LL) != 0 )
  {
    LODWORD(v12) = 0;
    if ( (qword_14006C298 & 0x400000000000LL) == qword_14006C298 )
    {
      v47 = 1LL;
      v59 = &v47;
      v14 = (unsigned __int8 *)&unk_140067F25;
      v60 = 8LL;
      v61 = &v44;
      v15 = 15;
      v44 = a2;
      v63 = &v36;
      v65 = &v45;
      v67 = (int *)&v37;
      v40[0] = *(_WORD *)(v2 + 2480);
      v69 = (int *)v40;
      v41[0] = *(_WORD *)(v2 + 2482);
      v71 = (int *)v41;
      v42[0] = *(_WORD *)(v2 + 2484);
      v73 = (int *)v42;
      v43[0] = *((_WORD *)a1 + 100);
      v75 = (int *)v43;
      v46 = *((_DWORD *)a1 + 52);
      v77 = (__int64 *)&v46;
      v16 = *((_BYTE *)a1 + 204) & 1;
      v62 = 4LL;
      v38 = v16;
      v79 = &v38;
      v17 = (*((_DWORD *)a1 + 51) & 0x1000) != 0;
      v36 = v7;
      v39 = v17;
      v81 = &v39;
      v83 = &v53;
      v64 = 1LL;
      v45 = v8;
      v66 = 4LL;
      v37 = v13;
      v68 = 1LL;
      v70 = 2LL;
      v72 = 2LL;
      v74 = 2LL;
      v76 = 2LL;
      v78 = 4LL;
      v80 = 1LL;
      v82 = 1LL;
      v53 = 16779264LL;
      v84 = 8LL;
LABEL_54:
      LODWORD(v12) = tlgWriteAgg(v10, v14, v11, v15, &v58);
    }
  }
  return (int)v12;
}
