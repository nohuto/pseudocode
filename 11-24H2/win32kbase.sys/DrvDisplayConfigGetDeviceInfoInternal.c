/*
 * XREFs of ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callers:
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvDisplayConfigGetDeviceInfo
 *     DrvSetDisplayConfig
 *     NtUserDisplayConfigGetDeviceInfo
 *     rimFindMonitorForDigitizerWithQDCData
 * Callees:
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 *     ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvIsWddmDriverPresent
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 *     UserGetIsSwitchInProgress
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     UserRemoteConnectedSessionUsingXddm
 */

__int64 __fastcall DrvDisplayConfigGetDeviceInfoInternal(struct DISPLAYCONFIG_DEVICE_INFO_HEADER *a1, char a2)
{
  DispConfigTypes *type; // rcx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  DISPLAYCONFIG_DEVICE_INFO_TYPE v9; // edi
  __int64 v10; // rcx
  UINT32 *p_id; // rsi
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebp
  __int64 v15; // rcx
  DISPLAYCONFIG_DEVICE_INFO_TYPE v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // esi
  __int64 result; // rax
  __int64 v22; // rdx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v23; // edx
  __int64 v24; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 UserSessionState; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  int IsWddmConnectedSession; // eax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  BOOL IsConsoleConnection; // eax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // r8
  BOOL IsDisconnectConnection; // eax
  __int64 v77; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  DISPLAYCONFIG_DEVICE_INFO_TYPE v83; // [rsp+50h] [rbp+8h] BYREF

  WdLogSingleEntry1(4LL, a1->type);
  type = (DispConfigTypes *)(unsigned int)a1->type;
  WdLogGlobalForLineNumber = 17894;
  v9 = 0;
  if ( !DispConfigTypes::AllowInAnySession(type, v5)
    && (!(unsigned int)UserIsWddmConnectedSession(v7, v6, v8)
     || DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)(unsigned int)a1->type, v23)
     && !(unsigned int)DrvIsWddmDriverPresent(v24)) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetGetterTypeSize(
                       (DispConfigTypes *)(unsigned int)a1->type,
                       (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v6) != a1->size )
  {
    return 3221225485LL;
  }
  p_id = &a1->id;
  if ( a1->id == -1
    || (v12 = DxDdGetDxgkWin32kInterface(v10),
        v13 = (*(__int64 (__fastcall **)(LUID *, _QWORD, LUID *, UINT32 *))(v12 + 552))(
                &a1->adapterId,
                *p_id,
                &a1->adapterId,
                &a1->id),
        v14 = v13,
        v13 >= 0) )
  {
    if ( (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() && a1->type == -46 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v15);
      LOBYTE(v27) = 1;
      v28 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(DxgkWin32kInterface + 248))(
              v27,
              a1);
      v20 = v28;
      if ( v28 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v28);
        WdLogGlobalForLineNumber = 17952;
      }
    }
    else
    {
      v16 = a1->type;
      if ( a1->type > 100 )
      {
        return (unsigned int)-1073741811;
      }
      else if ( v16 == 100 )
      {
LABEL_9:
        v17 = DxDdGetDxgkWin32kInterface(v15);
        LOBYTE(v18) = 1;
        v19 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v17 + 248))(v18, a1);
        v20 = v19;
        if ( v19 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)a1, v19);
          WdLogGlobalForLineNumber = 18038;
        }
      }
      else
      {
        switch ( v16 )
        {
          case -48:
          case -47:
          case -42:
          case -37:
          case -36:
          case -34:
          case -33:
          case -26:
          case -24:
          case -22:
          case -14:
          case -13:
          case -12:
          case -10:
          case -5:
          case 2:
          case 3:
          case 4:
          case 6:
          case 7:
          case 9:
          case 11:
          case 12:
          case 15:
            goto LABEL_9;
          case -44:
            v29 = DxDdGetDxgkWin32kInterface(v15);
            LOBYTE(v30) = 1;
            v31 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v29 + 248))(v30, a1);
            v20 = v31;
            if ( v31 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v31);
              WdLogGlobalForLineNumber = 18050;
            }
            return v20;
          case -39:
            UserSessionState = W32GetUserSessionState(v15, 0x140000000uLL);
            v57 = *(unsigned int *)(UserSessionState + 56280);
            a1[1].type = v57 ^ (a1[1].type ^ *(_DWORD *)(UserSessionState + 56280)) & 0xFFFFFFFE;
            v60 = UserRemoteConnectedSessionUsingWddm(v57, v58, v59);
            v61 = (2 * v60) ^ (a1[1].type ^ (2 * v60)) & 0xFFFFFFFD;
            a1[1].type = v61;
            v64 = UserRemoteConnectedSessionUsingXddm(v61, v62, v63);
            v65 = (4 * v64) ^ (a1[1].type ^ (4 * v64)) & 0xFFFFFFFB;
            a1[1].type = v65;
            IsWddmConnectedSession = UserIsWddmConnectedSession(v65, v66, v67);
            v69 = (8 * IsWddmConnectedSession) ^ (a1[1].type ^ (8 * IsWddmConnectedSession)) & 0xFFFFFFF7;
            a1[1].type = v69;
            IsConsoleConnection = UserIsConsoleConnection(v69, v70, v71);
            v73 = (16 * IsConsoleConnection) ^ (a1[1].type ^ (16 * IsConsoleConnection)) & 0xFFFFFFEF;
            a1[1].type = v73;
            IsDisconnectConnection = UserIsDisconnectConnection(v73, v74, v75);
            v77 = (32 * IsDisconnectConnection) ^ (a1[1].type ^ (32 * IsDisconnectConnection)) & 0xFFFFFFDF;
            a1[1].type = v77;
            UserGdiSessionState = W32GetUserGdiSessionState(v77);
            a1[1].type = (*(_DWORD *)(UserGdiSessionState + 28) << 6) ^ (a1[1].type ^ (*(_DWORD *)(UserGdiSessionState
                                                                                                 + 28) << 6)) & 0xFFFFFFBF;
            v79 = a1[1].type & 0xFFFFFF7F | (UserGetIsSwitchInProgress() ? 0x80 : 0);
            a1[1].type = v79;
            v81 = *(unsigned __int16 *)(W32GetUserSessionState(v79, v80) + 56328);
            LOWORD(a1[1].size) = v81;
            a1[1].adapterId = *(LUID *)(W32GetUserSessionState(v81, v82) + 56272);
            goto LABEL_19;
          case -30:
          case -21:
          case -11:
          case -2:
            return (unsigned int)DrvpDisplayConfigGetDisplayDeviceInfo((int *)a1);
          case -25:
            if ( a1->size < 0x28 )
            {
              return 3221225507LL;
            }
            v32 = DxDdGetDxgkWin32kInterface(v15);
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v32 + 776))(
                                   *(_QWORD *)&a1->adapterId,
                                   a1->id,
                                   a1);
          case -20:
            v37 = *(unsigned int *)(W32GetUserSessionState(v15, 0x140000000uLL) + 56280);
            a1[1].type = v37;
            a1[1].size = UserRemoteConnectedSessionUsingWddm(v37, v38, v39);
            a1[1].adapterId.LowPart = UserRemoteConnectedSessionUsingXddm(v41, v40, v42);
            a1[1].adapterId.HighPart = UserIsWddmConnectedSession(v44, v43, v45);
            a1[1].id = UserIsConsoleConnection(v47, v46, v48);
            a1[2].type = UserIsDisconnectConnection(v50, v49, v51);
            v54 = *(unsigned __int16 *)(W32GetUserSessionState(v53, v52) + 56328);
            LOWORD(a1[2].size) = v54;
            a1[2].adapterId = *(LUID *)(W32GetUserSessionState(v54, v55) + 56272);
            goto LABEL_19;
          case -15:
            if ( a1->size < 0x20 )
            {
              return 3221225507LL;
            }
            v83 = 0;
            v36 = DxDdGetDxgkWin32kInterface(v15);
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v36 + 704))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    (unsigned int)a1[1].type,
                    &v83,
                    *(_QWORD *)&a1[1].size);
            a1[1].type = v83;
            return v20;
          case -9:
            if ( a1->size < 0x18 )
            {
              return 3221225507LL;
            }
            v83 = 0;
            v35 = DxDdGetDxgkWin32kInterface(v15);
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v35 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    0LL,
                    &v83,
                    0LL);
            if ( (v20 & 0x80000000) == 0 )
            {
              LOBYTE(v9) = v83 == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              a1[1].type = v9;
            }
            return v20;
          case -8:
            if ( a1->size < 0x518 )
            {
              return 3221225507LL;
            }
            v34 = DxDdGetDxgkWin32kInterface(v15);
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, UINT32 *))(v34 + 672))(
                                   *(_QWORD *)&a1->adapterId,
                                   a1->id,
                                   1280LL,
                                   a1 + 1,
                                   &a1[1].size);
          case -7:
            if ( a1->size < 0x3B0 )
            {
              return 3221225507LL;
            }
            v33 = DxDdGetDxgkWin32kInterface(v15);
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, _QWORD, _QWORD))(v33 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    a1,
                    0LL,
                    0LL);
            if ( a2 )
            {
              GetMonitorBrightnessCaps((struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *)a1);
            }
            return v20;
          case -3:
            if ( a1->size != 32 )
            {
              return 3221225485LL;
            }
            return (unsigned int)DrvDisplayConfigGetScaleFactorOverrides((__int64)a1, 0);
          case 1:
            v22 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v15) + 88) + 1096LL);
            if ( a1->size < 0x54 )
            {
              return 3221225507LL;
            }
            if ( !v22 )
            {
              goto LABEL_22;
            }
            do
            {
              if ( a1->adapterId.LowPart == *(_DWORD *)(v22 + 240)
                && a1->adapterId.HighPart == *(_DWORD *)(v22 + 244)
                && *(_DWORD *)(v22 + 248) == a1->id )
              {
                break;
              }
              v22 = *(_QWORD *)(v22 + 128);
            }
            while ( v22 );
            if ( !v22 )
            {
LABEL_22:
              WdLogSingleEntry0(3LL);
              result = 3221226021LL;
              WdLogGlobalForLineNumber = 17989;
              return result;
            }
            *(_OWORD *)&a1[1].type = *(_OWORD *)(v22 + 64);
            *(_OWORD *)&a1[1].id = *(_OWORD *)(v22 + 80);
            *(_OWORD *)&a1[2].adapterId.HighPart = *(_OWORD *)(v22 + 96);
            *(_OWORD *)&a1[3].adapterId.LowPart = *(_OWORD *)(v22 + 112);
LABEL_19:
            v20 = 0;
            break;
          default:
            return (unsigned int)-1073741811;
        }
      }
    }
    return v20;
  }
  else
  {
    if ( a1->type == -21 )
    {
      a1[101].size = 1144084231;
      WdLogSingleEntry5(2LL, a1->adapterId.HighPart, a1->adapterId.LowPart, *p_id, v13, 1144084231LL);
      WdLogGlobalForLineNumber = 17939;
    }
    return v14;
  }
}
