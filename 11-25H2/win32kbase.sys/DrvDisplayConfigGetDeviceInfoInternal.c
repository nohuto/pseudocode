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
  __int64 v16; // r8
  __int64 v17; // r9
  DISPLAYCONFIG_DEVICE_INFO_TYPE v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // esi
  __int64 result; // rax
  __int64 v24; // rdx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v25; // edx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 DxgkWin32kInterface; // rax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 UserSessionState; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  int IsWddmConnectedSession; // eax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // r8
  BOOL IsConsoleConnection; // eax
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  BOOL IsDisconnectConnection; // eax
  __int64 v81; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  DISPLAYCONFIG_DEVICE_INFO_TYPE v87; // [rsp+50h] [rbp+8h] BYREF

  WdLogSingleEntry1(4LL, a1->type);
  type = (DispConfigTypes *)(unsigned int)a1->type;
  WdLogGlobalForLineNumber = 17894;
  v9 = 0;
  if ( !DispConfigTypes::AllowInAnySession(type, v5)
    && (!(unsigned int)UserIsWddmConnectedSession(v7, v6, v8)
     || DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)(unsigned int)a1->type, v25)
     && !(unsigned int)DrvIsWddmDriverPresent(v26, v6, v27, v28)) )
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
      LOBYTE(v31) = 1;
      v32 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(DxgkWin32kInterface + 248))(
              v31,
              a1);
      v22 = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v32);
        WdLogGlobalForLineNumber = 17952;
      }
    }
    else
    {
      v18 = a1->type;
      if ( a1->type > 100 )
      {
        return (unsigned int)-1073741811;
      }
      else if ( v18 == 100 )
      {
LABEL_9:
        v19 = DxDdGetDxgkWin32kInterface(v15);
        LOBYTE(v20) = 1;
        v21 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v19 + 248))(v20, a1);
        v22 = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)a1, v21);
          WdLogGlobalForLineNumber = 18038;
        }
      }
      else
      {
        switch ( v18 )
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
            v33 = DxDdGetDxgkWin32kInterface(v15);
            LOBYTE(v34) = 1;
            v35 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v33 + 248))(v34, a1);
            v22 = v35;
            if ( v35 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v35);
              WdLogGlobalForLineNumber = 18050;
            }
            return v22;
          case -39:
            UserSessionState = W32GetUserSessionState(v15, 0x140000000uLL);
            v61 = *(unsigned int *)(UserSessionState + 56280);
            a1[1].type = v61 ^ (a1[1].type ^ *(_DWORD *)(UserSessionState + 56280)) & 0xFFFFFFFE;
            v64 = UserRemoteConnectedSessionUsingWddm(v61, v62, v63);
            v65 = (2 * v64) ^ (a1[1].type ^ (2 * v64)) & 0xFFFFFFFD;
            a1[1].type = v65;
            v68 = UserRemoteConnectedSessionUsingXddm(v65, v66, v67);
            v69 = (4 * v68) ^ (a1[1].type ^ (4 * v68)) & 0xFFFFFFFB;
            a1[1].type = v69;
            IsWddmConnectedSession = UserIsWddmConnectedSession(v69, v70, v71);
            v73 = (8 * IsWddmConnectedSession) ^ (a1[1].type ^ (8 * IsWddmConnectedSession)) & 0xFFFFFFF7;
            a1[1].type = v73;
            IsConsoleConnection = UserIsConsoleConnection(v73, v74, v75);
            v77 = (16 * IsConsoleConnection) ^ (a1[1].type ^ (16 * IsConsoleConnection)) & 0xFFFFFFEF;
            a1[1].type = v77;
            IsDisconnectConnection = UserIsDisconnectConnection(v77, v78, v79);
            v81 = (32 * IsDisconnectConnection) ^ (a1[1].type ^ (32 * IsDisconnectConnection)) & 0xFFFFFFDF;
            a1[1].type = v81;
            UserGdiSessionState = W32GetUserGdiSessionState(v81);
            a1[1].type = (*(_DWORD *)(UserGdiSessionState + 28) << 6) ^ (a1[1].type ^ (*(_DWORD *)(UserGdiSessionState
                                                                                                 + 28) << 6)) & 0xFFFFFFBF;
            v83 = a1[1].type & 0xFFFFFF7F | (UserGetIsSwitchInProgress() ? 0x80 : 0);
            a1[1].type = v83;
            v85 = *(unsigned __int16 *)(W32GetUserSessionState(v83, v84) + 56328);
            LOWORD(a1[1].size) = v85;
            a1[1].adapterId = *(LUID *)(W32GetUserSessionState(v85, v86) + 56272);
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
            v36 = DxDdGetDxgkWin32kInterface(v15);
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v36 + 776))(
                                   *(_QWORD *)&a1->adapterId,
                                   a1->id,
                                   a1);
          case -20:
            v41 = *(unsigned int *)(W32GetUserSessionState(v15, 0x140000000uLL) + 56280);
            a1[1].type = v41;
            a1[1].size = UserRemoteConnectedSessionUsingWddm(v41, v42, v43);
            a1[1].adapterId.LowPart = UserRemoteConnectedSessionUsingXddm(v45, v44, v46);
            a1[1].adapterId.HighPart = UserIsWddmConnectedSession(v48, v47, v49);
            a1[1].id = UserIsConsoleConnection(v51, v50, v52);
            a1[2].type = UserIsDisconnectConnection(v54, v53, v55);
            v58 = *(unsigned __int16 *)(W32GetUserSessionState(v57, v56) + 56328);
            LOWORD(a1[2].size) = v58;
            a1[2].adapterId = *(LUID *)(W32GetUserSessionState(v58, v59) + 56272);
            goto LABEL_19;
          case -15:
            if ( a1->size < 0x20 )
            {
              return 3221225507LL;
            }
            v87 = 0;
            v40 = DxDdGetDxgkWin32kInterface(v15);
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v40 + 704))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    (unsigned int)a1[1].type,
                    &v87,
                    *(_QWORD *)&a1[1].size);
            a1[1].type = v87;
            return v22;
          case -9:
            if ( a1->size < 0x18 )
            {
              return 3221225507LL;
            }
            v87 = 0;
            v39 = DxDdGetDxgkWin32kInterface(v15);
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v39 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    0LL,
                    &v87,
                    0LL);
            if ( (v22 & 0x80000000) == 0 )
            {
              LOBYTE(v9) = v87 == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              a1[1].type = v9;
            }
            return v22;
          case -8:
            if ( a1->size < 0x518 )
            {
              return 3221225507LL;
            }
            v38 = DxDdGetDxgkWin32kInterface(v15);
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, UINT32 *))(v38 + 672))(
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
            v37 = DxDdGetDxgkWin32kInterface(v15);
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, _QWORD, _QWORD))(v37 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    a1,
                    0LL,
                    0LL);
            if ( a2 )
            {
              GetMonitorBrightnessCaps((struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *)a1);
            }
            return v22;
          case -3:
            if ( a1->size != 32 )
            {
              return 3221225485LL;
            }
            return (unsigned int)DrvDisplayConfigGetScaleFactorOverrides((__int64)a1, 0LL, v16, v17);
          case 1:
            v24 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v15, 0x140000000uLL, v16, v17) + 88) + 1096LL);
            if ( a1->size < 0x54 )
            {
              return 3221225507LL;
            }
            if ( !v24 )
            {
              goto LABEL_22;
            }
            do
            {
              if ( a1->adapterId.LowPart == *(_DWORD *)(v24 + 240)
                && a1->adapterId.HighPart == *(_DWORD *)(v24 + 244)
                && *(_DWORD *)(v24 + 248) == a1->id )
              {
                break;
              }
              v24 = *(_QWORD *)(v24 + 128);
            }
            while ( v24 );
            if ( !v24 )
            {
LABEL_22:
              WdLogSingleEntry0(3LL);
              result = 3221226021LL;
              WdLogGlobalForLineNumber = 17989;
              return result;
            }
            *(_OWORD *)&a1[1].type = *(_OWORD *)(v24 + 64);
            *(_OWORD *)&a1[1].id = *(_OWORD *)(v24 + 80);
            *(_OWORD *)&a1[2].adapterId.HighPart = *(_OWORD *)(v24 + 96);
            *(_OWORD *)&a1[3].adapterId.LowPart = *(_OWORD *)(v24 + 112);
LABEL_19:
            v22 = 0;
            break;
          default:
            return (unsigned int)-1073741811;
        }
      }
    }
    return v22;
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
