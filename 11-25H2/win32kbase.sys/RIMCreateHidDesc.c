/*
 * XREFs of RIMCreateHidDesc
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     IsProcessHidRawInputSupported
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMFreeHidDesc
 *     RIMHidGetCaps
 *     RIMHidGetPreparsedData
 *     RIMHidGetUsageAndPage
 *     RIMHidGetVendorAndProductID
 *     RIMIDECreateHIDDesc
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMCreateHidDesc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // di
  int v13; // r14d
  int v14; // esi
  char v15; // r15
  __int64 v16; // rax
  char v17; // di
  char v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // bl
  bool v25; // di
  __int64 v26; // rax
  char v27; // r8
  void *v28; // r9
  char v29; // di
  bool v30; // si
  __int64 v31; // rax
  char *PreparsedData; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  char *v35; // r15
  char v36; // di
  char v37; // si
  void *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int Caps; // r14d
  char v43; // di
  char v44; // si
  PVOID v45; // rbx
  void *v46; // r9
  char v47; // si
  char v48; // r14
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  char v52; // bl
  char v53; // si
  __int64 v54; // rax
  int (*v55)(void); // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  unsigned int (__fastcall *v60)(_QWORD, _QWORD, __int16 *, _QWORD); // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  char v63; // bl
  char v64; // di
  __int64 v65; // rax
  char *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  char v69; // si
  void *v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  int v74; // r12d
  char v75; // si
  PVOID v76; // rbx
  void *v77; // r9
  char v78; // r12
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  char *v83; // r12
  char v84; // bl
  char v85; // di
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // rdi
  __int64 v91; // r8
  __int64 v92; // rdx
  char v93; // r15
  char v94; // r12
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // r8
  char v98; // bl
  char v99; // di
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // r8
  char v103; // r15
  char v104; // r12
  __int64 v105; // rax
  UCHAR v107; // [rsp+20h] [rbp-B9h]
  PVOID v108; // [rsp+20h] [rbp-B9h]
  __int64 v109; // [rsp+28h] [rbp-B1h]
  USHORT v110; // [rsp+30h] [rbp-A9h]
  __int64 v111; // [rsp+40h] [rbp-99h]
  __int64 v112; // [rsp+48h] [rbp-91h]
  _WORD v113[2]; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int16 v114; // [rsp+64h] [rbp-75h] BYREF
  __int16 v115; // [rsp+68h] [rbp-71h] BYREF
  PVOID v116; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int64 *v117; // [rsp+78h] [rbp-61h] BYREF
  PVOID Object; // [rsp+80h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-51h] BYREF
  __int64 v120; // [rsp+90h] [rbp-49h]
  __int64 v121; // [rsp+98h] [rbp-41h] BYREF
  int v122; // [rsp+A0h] [rbp-39h]
  unsigned __int16 v123[32]; // [rsp+B0h] [rbp-29h] BYREF

  Object = 0LL;
  v116 = 0LL;
  v120 = 0LL;
  memset(v123, 0, sizeof(v123));
  Handle = 0LL;
  v121 = 0LL;
  v122 = 0;
  if ( *(_DWORD *)(a2 + 48) != 2 )
  {
    LODWORD(v117) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 210);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) == 0 )
  {
    v113[0] = 0;
    v114 = 0;
    v115 = 0;
    LOWORD(v117) = 0;
    if ( (int)RIMHidGetUsageAndPage((UNICODE_STRING *)a2, v113, &v114) < 0
      || (int)RIMHidGetVendorAndProductID((UNICODE_STRING *)a2, &v115, &v117) < 0 )
    {
      return v120;
    }
    v11 = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = v113[0];
    v14 = v114;
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v15,
        *(void **)(v16 + 20520),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v14,
        v13);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v11 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, &WPP_RECORDER_INITIALIZED);
      LODWORD(v112) = v14;
      LODWORD(v111) = v13;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 20520),
        3u,
        1u,
        0xCu,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v111,
        v112);
    }
    if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(a1, v14, v13) )
    {
      *(_DWORD *)(a2 + 168) = *(_DWORD *)(a2 + 168) & 0xFFFCFFFF | 0x10000;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 1056) )
      {
        return v120;
      }
      *(_DWORD *)(a2 + 168) = (((int)IsProcessHidRawInputSupported() >= 0) << 17) | *(_DWORD *)(a2 + 168) & 0xFFFDFFFF;
      if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(
                           *(_QWORD *)(a1 + 32),
                           (unsigned __int16)v14,
                           (unsigned __int16)v13) )
      {
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v120;
        }
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
        LODWORD(v112) = v13;
        v27 = v25;
        LODWORD(v111) = v14;
        v28 = *(void **)(v26 + 20520);
        v110 = 13;
        v107 = 4;
        goto LABEL_39;
      }
      if ( (_WORD)v14 != 13 || (_WORD)v13 != 15 )
      {
LABEL_44:
        v29 = 1;
        if ( (*(_DWORD *)(a2 + 168) & 0x10000) != 0 || (_WORD)v14 != 1 )
        {
          if ( (_WORD)v14 == 13 )
          {
            if ( (_WORD)v13 == 14 )
            {
              if ( (*(_DWORD *)(a1 + 84) & 0x18) == 0 )
              {
                v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  return v120;
                }
                v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 24LL, v22);
                LODWORD(v112) = 14;
                LODWORD(v111) = 13;
                v110 = 19;
LABEL_71:
                v28 = *(void **)(v31 + 20520);
                v107 = 3;
LABEL_59:
                v27 = v30;
LABEL_39:
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v24,
                  v27,
                  v28,
                  v107,
                  1u,
                  v110,
                  (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
                  v111,
                  v112);
                return v120;
              }
              PreparsedData = (char *)RIMHidGetPreparsedData(
                                        (struct RIMDEV *)a2,
                                        &Handle,
                                        &Object,
                                        (PDEVICE_OBJECT *)&v116,
                                        &v121);
              v35 = PreparsedData;
              if ( !PreparsedData )
              {
                v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34) + 20520);
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v36,
                    v37,
                    v38,
                    3u,
                    1u,
                    0xFu,
                    (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
                    a2);
                }
                goto LABEL_186;
              }
              Caps = RIMHidGetCaps(a1, (_DEVICE_OBJECT *)v116, (__int64)PreparsedData, (__int64)v123);
              if ( Caps != 1114112 )
              {
                v43 = 0;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                {
                  v40 = WPP_GLOBAL_Control->Flags[0];
                  if ( (v40 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
                  {
                    v43 = 1;
                  }
                }
                v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v45 = v116;
                  LODWORD(v112) = Caps;
                  v46 = *(void **)(W32GetUserSessionState(v40, WPP_GLOBAL_Control, v41) + 20520);
                  WPP_RECORDER_AND_TRACE_SF_qd(
                    WPP_GLOBAL_Control->Logger,
                    v43,
                    v44,
                    v46,
                    3u,
                    1u,
                    0x10u,
                    (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
                    v45,
                    v112);
                }
                goto LABEL_166;
              }
              v47 = 0;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
              {
                v39 = 1LL;
                if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                {
                  v47 = 1;
                }
              }
              v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v39, v41);
                LODWORD(v112) = v123[4];
                LODWORD(v111) = v123[2];
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v47,
                  v48,
                  *(void **)(v49 + 20520),
                  4u,
                  1u,
                  0x11u,
                  (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
                  v111,
                  v112);
              }
              v120 = RIMAllocateHidConfigDesc(a1, a2, (_DEVICE_OBJECT *)v116, (__int64)v35, v123, (__int64)&v121);
              if ( !v120 )
              {
                v52 = 0;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                {
                  v50 = WPP_GLOBAL_Control->Flags[0];
                  if ( (v50 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
                  {
                    v52 = 1;
                  }
                }
                v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v54 = W32GetUserSessionState(v50, WPP_GLOBAL_Control, v51);
                  LODWORD(v112) = 14;
                  LODWORD(v111) = 13;
                  WPP_RECORDER_AND_TRACE_SF_DD(
                    WPP_GLOBAL_Control->Logger,
                    v52,
                    v53,
                    *(void **)(v54 + 20520),
                    3u,
                    1u,
                    0x12u,
                    (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
                    v111,
                    v112);
                }
                goto LABEL_166;
              }
              goto LABEL_201;
            }
            goto LABEL_120;
          }
        }
        else if ( v13 == 1 || v13 == 2 || v13 == 6 || (v21 = (unsigned int)(v13 - 7), v13 == 7) || v13 == 128 )
        {
          v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return v120;
          }
          LODWORD(v112) = v13;
          v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22) + 20520);
          LODWORD(v111) = 1;
          v110 = 14;
          v107 = 4;
          goto LABEL_59;
        }
        if ( (_WORD)v14 != 1 )
        {
          goto LABEL_121;
        }
        if ( (_WORD)v13 == 14 )
        {
          v21 = 16LL;
          if ( (*(_DWORD *)(a1 + 84) & 0x10) == 0 )
          {
            v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              return v120;
            }
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
            LODWORD(v112) = 14;
            LODWORD(v111) = 1;
            v110 = 20;
            goto LABEL_71;
          }
        }
LABEL_120:
        v29 = 1;
LABEL_121:
        v55 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 48) + 4688LL);
        if ( v55 )
        {
          if ( v55() >= 0 )
          {
            v60 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, __int16 *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                   v57,
                                                                                                   v56,
                                                                                                   v58,
                                                                                                   v59)
                                                                                               + 48)
                                                                                   + 4696LL);
            if ( v60 )
            {
              if ( v60((unsigned __int16)v14, (unsigned __int16)v13, &v115, 0LL) && (*(_DWORD *)(a1 + 84) & 4) == 0 )
              {
                v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v61, v62);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v63,
                    v64,
                    *(void **)(v65 + 20520),
                    3u,
                    1u,
                    0x15u,
                    (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
                }
                return v120;
              }
            }
          }
        }
        v66 = (char *)RIMHidGetPreparsedData((struct RIMDEV *)a2, &Handle, &Object, (PDEVICE_OBJECT *)&v116, &v121);
        v35 = v66;
        if ( !v66 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v29 = 0;
          }
          v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v70 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v67, v68) + 20520);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v29,
              v69,
              v70,
              3u,
              1u,
              0x16u,
              (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
              a2);
          }
          goto LABEL_186;
        }
        v74 = RIMHidGetCaps(a1, (_DEVICE_OBJECT *)v116, (__int64)v66, (__int64)v123);
        if ( v74 != 1114112 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (v72 = WPP_GLOBAL_Control->Flags[0], (v72 & 1) == 0)
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v29 = 0;
          }
          v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v76 = v116;
            LODWORD(v112) = v74;
            v77 = *(void **)(W32GetUserSessionState(v72, WPP_GLOBAL_Control, v73) + 20520);
            WPP_RECORDER_AND_TRACE_SF_qd(
              WPP_GLOBAL_Control->Logger,
              v29,
              v75,
              v77,
              3u,
              1u,
              0x17u,
              (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
              v76,
              v112);
          }
LABEL_166:
          GreDeleteFastMutex(v35);
LABEL_186:
          if ( Object )
          {
            ObfDereferenceObject(Object);
          }
          if ( Handle )
          {
            ZwClose(Handle);
          }
          if ( v116 )
          {
            ObfDereferenceObject(v116);
          }
          return v120;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v29 = 0;
        }
        v78 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v79 = W32GetUserSessionState(WPP_GLOBAL_Control, v71, v73);
          LODWORD(v112) = v123[4];
          LODWORD(v111) = v123[2];
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v29,
            v78,
            *(void **)(v79 + 20520),
            4u,
            1u,
            0x18u,
            (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
            v111,
            v112);
        }
        v120 = RIMAllocateHidDesc(
                 a1,
                 a2,
                 (_HIDP_PREPARSED_DATA *)v35,
                 v123,
                 &v121,
                 (_DEVICE_OBJECT *)v116,
                 (_FILE_OBJECT *)Object);
        v83 = (char *)v120;
        if ( !v120 )
        {
          v84 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v85 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v84 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v86 = W32GetUserSessionState(WPP_GLOBAL_Control, v80, v82);
            LODWORD(v112) = v13;
            LODWORD(v111) = v14;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v84,
              v85,
              *(void **)(v86 + 20520),
              3u,
              1u,
              0x19u,
              (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
              v111,
              v112);
          }
          goto LABEL_166;
        }
        v87 = W32GetUserSessionState(v81, v80, v82);
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v117,
          (struct RIMLOCK *)(v87 + 96));
        v90 = (__int64)RIMSearchHidTLCInfo((unsigned __int16)v14, (unsigned __int16)v13, v88);
        if ( v90 )
        {
          v92 = (__int64)&WPP_GLOBAL_Control;
          v93 = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v89 = WPP_GLOBAL_Control->Flags[0];
            v92 = 1LL;
            if ( (v89 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
            {
              v93 = 1;
            }
          }
          v94 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v93 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v95 = W32GetUserSessionState(v89, v92, v91);
            WPP_RECORDER_AND_TRACE_SF_DDq(
              WPP_GLOBAL_Control->Logger,
              v93,
              v94,
              *(void **)(v95 + 20520),
              (__int64)v108,
              v109,
              0x1Au,
              (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
          }
        }
        else
        {
          v90 = RIMAllocateAndLinkHidTLCInfo((unsigned __int16)v14, (unsigned __int16)v13, v91);
          if ( !v90 )
          {
            v98 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v99 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v98 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v100 = W32GetUserSessionState(WPP_GLOBAL_Control, v96, v97);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v98,
                v99,
                *(void **)(v100 + 20520),
                3u,
                1u,
                0x1Bu,
                (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
                a1);
            }
            RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v117);
            RIMFreeHidDesc(v83, v101, v102);
            v120 = 0LL;
            goto LABEL_186;
          }
          v103 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 4u;
          v104 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v103 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v105 = W32GetUserSessionState(WPP_GLOBAL_Control, v96, v97);
            LODWORD(v112) = v14;
            WPP_RECORDER_AND_TRACE_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              v103,
              v104,
              *(void **)(v105 + 20520),
              4u,
              1u,
              0x1Cu,
              (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
              v90,
              v112,
              v13);
          }
        }
        ++*(_DWORD *)(v90 + 20);
        *(_QWORD *)(a2 + 472) = v90;
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v117);
LABEL_201:
        ObfDereferenceObject(v116);
        ObfDereferenceObject(Object);
        ZwClose(Handle);
        return v120;
      }
      *(_DWORD *)(a2 + 168) &= ~0x20000u;
    }
    *(_DWORD *)(a2 + 184) |= 0x40u;
    goto LABEL_44;
  }
  if ( *(_QWORD *)a3
    && HidP_GetCollectionDescription(
         *(PHIDP_REPORT_DESCRIPTOR *)a3,
         *(_DWORD *)(a3 + 8),
         PagedPool,
         (PHIDP_DEVICE_DESC)(a3 + 24)) < 0 )
  {
    return 0LL;
  }
  else
  {
    return RIMIDECreateHIDDesc(a1, a2, a3);
  }
}
