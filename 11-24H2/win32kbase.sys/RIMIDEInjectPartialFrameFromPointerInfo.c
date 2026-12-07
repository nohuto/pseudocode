/*
 * XREFs of ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 * Callers:
 *     RIMIDEInjectHIDReportFromPointerInfo
 * Callees:
 *     ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEFillContactUsageValues
 *     RIMIDEInjectDeviceInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectPartialFrameFromPointerInfo(
        struct RawInputManagerDeviceObject *a1,
        struct tagPOINTER_TYPE_INFO *a2,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  __int64 v5; // r12
  int v7; // edi
  char *v8; // rsi
  __int64 v9; // rbp
  int v10; // r8d
  __int64 v11; // rdx
  unsigned __int64 v12; // r13
  POINTER_INPUT_TYPE type; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  char v16; // r14
  void *v17; // r9
  __int64 v18; // rax
  struct tagPOINTER_TYPE_INFO *v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // di
  __int64 v31; // rax
  unsigned int v32; // r8d
  unsigned int v33; // r10d
  _DWORD *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  struct tagPOINTER_TYPE_INFO *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned int v42; // r8d
  __int64 v43; // rcx
  char v44; // di
  void *v45; // r9
  char v46; // di
  void *v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  char v50; // di
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  char v57; // di
  void *v58; // r9
  char v59; // di
  void *v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rcx
  char v64; // di
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rcx
  char v69; // di
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rax
  __int64 v73; // rcx
  char v74; // di
  char v75; // r13
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  char v79; // bp
  char v80; // r14
  void *v81; // r9
  char v82; // bp
  void *v83; // r9
  char v84; // bp
  __int64 UserSessionState; // rax
  char v86; // bp
  void *v87; // r9
  int v89; // [rsp+50h] [rbp-108h]
  char v90; // [rsp+54h] [rbp-104h]
  unsigned int v91; // [rsp+58h] [rbp-100h] BYREF
  PVOID Buffer; // [rsp+60h] [rbp-F8h] BYREF
  _OWORD v93[9]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v94; // [rsp+100h] [rbp-58h]
  char v98; // [rsp+170h] [rbp+18h]
  char v99; // [rsp+170h] [rbp+18h]
  char v100; // [rsp+170h] [rbp+18h]
  char v101; // [rsp+170h] [rbp+18h]
  char v102; // [rsp+170h] [rbp+18h]
  char v103; // [rsp+170h] [rbp+18h]
  char v104; // [rsp+170h] [rbp+18h]

  v5 = a3;
  Buffer = 0LL;
  v91 = 0;
  v7 = 0;
  v8 = 0LL;
  LODWORD(v9) = 0;
  if ( a3 )
  {
    if ( a3 <= 0x100 )
    {
      goto LABEL_6;
    }
    v10 = 1810;
  }
  else
  {
    v10 = 1809;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v10);
LABEL_6:
  if ( !(unsigned int)BuildValueDeviceUsages(a2->type, (struct tagINPUT_INJECTION_VALUE **)&Buffer, &v91) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(v7) = 1;
    }
    v86 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v87 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v86,
        v87,
        2u,
        1u,
        0x33u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
    goto LABEL_156;
  }
  v12 = v5 * v91;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(v7) = 1;
    }
    v84 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        v84,
        *(void **)(UserSessionState + 20520),
        2u,
        1u,
        0x26u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v5);
    }
    goto LABEL_156;
  }
  type = a2->type;
  if ( a2->type == 2 )
  {
    v14 = v91 - 2;
LABEL_10:
    v91 = v14;
    goto LABEL_15;
  }
  if ( type == 3 )
  {
    v14 = v91 - 1;
    goto LABEL_10;
  }
  if ( type != 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(v7) = 1;
    }
    v82 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v83 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 3LL) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v82,
        v83,
        2u,
        1u,
        0x27u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
LABEL_156:
    v7 = -1073741811;
    goto LABEL_157;
  }
  v91 -= 5;
LABEL_15:
  v8 = (char *)Win32AllocPoolZInitImpl(256LL, 12LL * (unsigned int)v12, 1785620818LL);
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(v9) = 1;
    }
    v7 = -1073741801;
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15) + 20520);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v9,
        v16,
        v17,
        2u,
        1u,
        0x28u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        -1073741801);
    }
    goto LABEL_157;
  }
  v18 = 0LL;
  v89 = 0;
  if ( !a3 )
  {
LABEL_40:
    v37 = a2;
    if ( a2->type != 2 )
    {
LABEL_60:
      v42 = a5;
LABEL_61:
      if ( v37->type == 3 )
      {
        v48 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v48 > (unsigned int)v12 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v50 = 0;
          }
          v100 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v50,
              v100,
              *(void **)(v51 + 20520),
              2u,
              1u,
              0x2Cu,
              (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
            v37 = a2;
          }
          v7 = -1073741811;
        }
        else
        {
          LODWORD(v12) = v9 + 1;
          v49 = 3LL * (unsigned int)v9;
          *(_DWORD *)&v8[4 * v49] = 5636109;
          *(_DWORD *)&v8[4 * v49 + 4] = v42;
          *(_WORD *)&v8[4 * v49 + 8] = 0;
        }
      }
      if ( v37->type != 5 )
      {
        goto LABEL_124;
      }
      v52 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v52 > (unsigned int)v12 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v59 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v59 = 0;
        }
        v102 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v59 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_92;
        }
        v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v52) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v59,
          v102,
          v60,
          2u,
          1u,
          0x2Du,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
      else
      {
        v53 = (unsigned int)v9;
        v9 = (unsigned int)v52;
        v54 = 3 * v53;
        *(_DWORD *)&v8[4 * v54] = 5505037;
        *(_DWORD *)&v8[4 * v54 + 4] = a4;
        *(_WORD *)&v8[4 * v54 + 8] = 0;
        if ( v7 < 0 )
        {
LABEL_93:
          v61 = (unsigned int)(v9 + 1);
          if ( (unsigned int)v61 > (unsigned int)v12 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v64 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v64 = 0;
            }
            v103 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v64,
                v103,
                *(void **)(v65 + 20520),
                2u,
                1u,
                0x2Fu,
                (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
            }
            v37 = a2;
            v7 = -1073741811;
          }
          else
          {
            v62 = (unsigned int)v9;
            LODWORD(v9) = v9 + 1;
            v63 = 3 * v62;
            *(_DWORD *)&v8[4 * v63] = 65545;
            LODWORD(v62) = (v37->pointerInfo.pointerFlags >> 4) & 1;
            *(_WORD *)&v8[4 * v63 + 8] = 0;
            *(_DWORD *)&v8[4 * v63 + 4] = v62;
          }
          v66 = (unsigned int)(v9 + 1);
          if ( (unsigned int)v66 > (unsigned int)v12 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v69 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v69 = 0;
            }
            v104 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v66);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v69,
                v104,
                *(void **)(v70 + 20520),
                2u,
                1u,
                0x30u,
                (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
            }
            v37 = a2;
            v7 = -1073741811;
          }
          else
          {
            v67 = (unsigned int)v9;
            LODWORD(v9) = v9 + 1;
            v68 = 3 * v67;
            *(_DWORD *)&v8[4 * v68] = 131081;
            LODWORD(v67) = (v37->pointerInfo.pointerFlags >> 5) & 1;
            *(_WORD *)&v8[4 * v68 + 8] = 0;
            *(_DWORD *)&v8[4 * v68 + 4] = v67;
          }
          v71 = (unsigned int)(v9 + 1);
          if ( (unsigned int)v71 > (unsigned int)v12 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v74 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v74 = 0;
            }
            v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v74 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v71);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v74,
                v75,
                *(void **)(v76 + 20520),
                2u,
                1u,
                0x31u,
                (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
            }
            v7 = -1073741811;
          }
          else
          {
            v72 = (unsigned int)v9;
            LODWORD(v9) = v9 + 1;
            v73 = 3 * v72;
            *(_DWORD *)&v8[4 * v73] = 196617;
            LODWORD(v72) = (v37->pointerInfo.pointerFlags >> 6) & 1;
            *(_WORD *)&v8[4 * v73 + 8] = 0;
            *(_DWORD *)&v8[4 * v73 + 4] = v72;
          }
          LODWORD(v12) = v9;
LABEL_124:
          if ( v7 >= 0 )
          {
            v7 = RIMIDEInjectDeviceInput((__int64)a1, (__int64)v8, v12, 5u);
            if ( v7 < 0 )
            {
              v79 = 0;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
              {
                v78 = WPP_GLOBAL_Control->Flags[0];
                if ( (v78 & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                {
                  v79 = 1;
                }
              }
              v80 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v79 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v81 = *(void **)(W32GetUserSessionState(v78, v77) + 20520);
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v79,
                  v80,
                  v81,
                  2u,
                  1u,
                  0x32u,
                  (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
                  v7);
              }
            }
          }
          goto LABEL_157;
        }
        v55 = (unsigned int)(v52 + 1);
        if ( (unsigned int)v55 <= (unsigned int)v12 )
        {
          v56 = 3 * v9;
          LODWORD(v9) = v55;
          *(_DWORD *)&v8[4 * v56] = 5636109;
          *(_DWORD *)&v8[4 * v56 + 4] = a5;
          *(_WORD *)&v8[4 * v56 + 8] = 0;
          goto LABEL_93;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v57 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v57 = 0;
        }
        v101 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v57 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_92:
          v7 = -1073741811;
          goto LABEL_93;
        }
        v58 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v57,
          v101,
          v58,
          2u,
          1u,
          0x2Eu,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
      v37 = a2;
      goto LABEL_92;
    }
    v38 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v38 > (unsigned int)v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v46 = 0;
      }
      v99 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v46 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_59;
      }
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v38) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v99,
        v47,
        2u,
        1u,
        0x2Au,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
    else
    {
      v39 = (unsigned int)v9;
      v9 = (unsigned int)v38;
      v40 = (unsigned int)(v38 + 1);
      v41 = 3 * v39;
      *(_DWORD *)&v8[4 * v41] = 5505037;
      *(_DWORD *)&v8[4 * v41 + 4] = a4;
      *(_WORD *)&v8[4 * v41 + 8] = 0;
      if ( (unsigned int)v40 <= (unsigned int)v12 )
      {
        v42 = a5;
        v43 = 3 * v9;
        LODWORD(v12) = v40;
        *(_DWORD *)&v8[4 * v43] = 5636109;
        *(_DWORD *)&v8[4 * v43 + 4] = a5;
        *(_WORD *)&v8[4 * v43 + 8] = 0;
        goto LABEL_61;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v44 = 0;
      }
      v98 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v44 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_59;
      }
      v45 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v40) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v98,
        v45,
        2u,
        1u,
        0x2Bu,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
    v37 = a2;
LABEL_59:
    v7 = -1073741811;
    goto LABEL_60;
  }
  while ( v7 >= 0 )
  {
    v19 = &a2[v18];
    v20 = *(_OWORD *)&v19->penInfo.pointerInfo.frameId;
    v93[0] = *(_OWORD *)&v19->type;
    v21 = *(_OWORD *)&v19->penInfo.pointerInfo.hwndTarget;
    v93[1] = v20;
    v22 = *(_OWORD *)&v19->penInfo.pointerInfo.ptHimetricLocation.x;
    v93[2] = v21;
    v23 = *(_OWORD *)&v19->penInfo.pointerInfo.ptHimetricLocationRaw.x;
    v93[3] = v22;
    v24 = *(_OWORD *)&v19->penInfo.pointerInfo.InputData;
    v93[4] = v23;
    v25 = *(_OWORD *)&v19->penInfo.pointerInfo.ButtonChangeType;
    v93[5] = v24;
    v26 = *(_OWORD *)&v19->penInfo.pressure;
    v93[6] = v25;
    v27 = *(_OWORD *)(&v19->penInfo + 1);
    v28 = *((_QWORD *)&v19->penInfo + 17);
    v93[7] = v26;
    v93[8] = v27;
    v94 = v28;
    if ( (unsigned int)RIMIDEFillContactUsageValues(*((_QWORD *)a1 + 69), Buffer, v91, (int *)v93) )
    {
      v32 = v91;
      v33 = 0;
      if ( v91 )
      {
        v34 = Buffer;
        do
        {
          if ( (unsigned int)v9 >= (unsigned int)v12 )
          {
            break;
          }
          ++v33;
          v35 = (unsigned int)v9;
          LODWORD(v9) = v9 + 1;
          v36 = 3 * v35;
          *(_QWORD *)&v8[4 * v36] = *(_QWORD *)v34;
          *(_DWORD *)&v8[4 * v36 + 8] = v34[2];
          *(_WORD *)&v8[4 * v36 + 8] = v89 + 1;
          v34[1] = 0;
          v34 += 3;
        }
        while ( v33 < v32 );
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v30 = 0;
      }
      v90 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v90,
          *(void **)(v31 + 20520),
          2u,
          1u,
          0x29u,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
      v7 = -1073741811;
    }
    v18 = (unsigned int)(v89 + 1);
    v89 = v18;
    if ( (unsigned int)v18 >= a3 )
    {
      if ( v7 < 0 )
      {
        break;
      }
      goto LABEL_40;
    }
  }
LABEL_157:
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( v8 )
  {
    GreDeleteFastMutex(v8);
  }
  return (unsigned int)v7;
}
