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
  UINT32 *p_id; // rsi
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  DISPLAYCONFIG_DEVICE_INFO_TYPE v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // esi
  __int64 result; // rax
  __int64 v23; // rdx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 DxgkWin32kInterface; // rax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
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
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 UserSessionState; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // r8
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  int IsWddmConnectedSession; // eax
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r8
  BOOL IsConsoleConnection; // eax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  BOOL IsDisconnectConnection; // eax
  __int64 UserGdiSessionState; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // r8
  DISPLAYCONFIG_DEVICE_INFO_TYPE v89; // [rsp+50h] [rbp+8h] BYREF

  WdLogSingleEntry1(4LL, a1->type);
  type = (DispConfigTypes *)(unsigned int)a1->type;
  WdLogGlobalForLineNumber = 17894;
  v9 = 0;
  if ( !DispConfigTypes::AllowInAnySession(type, v5)
    && (!(unsigned int)UserIsWddmConnectedSession(v7, v6, v8)
     || DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)(unsigned int)a1->type, v24)
     && !(unsigned int)DrvIsWddmDriverPresent(v25, v6, v26, v27)) )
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
    || (v11 = DxDdGetDxgkWin32kInterface(),
        v12 = (*(__int64 (__fastcall **)(LUID *, _QWORD, LUID *, UINT32 *))(v11 + 552))(
                &a1->adapterId,
                *p_id,
                &a1->adapterId,
                &a1->id),
        v13 = v12,
        v12 >= 0) )
  {
    if ( (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() && a1->type == -46 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      LOBYTE(v30) = 1;
      v31 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(DxgkWin32kInterface + 248))(
              v30,
              a1);
      v21 = v31;
      if ( v31 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v31);
        WdLogGlobalForLineNumber = 17952;
      }
    }
    else
    {
      v17 = a1->type;
      if ( a1->type > 100 )
      {
        return (unsigned int)-1073741811;
      }
      else if ( v17 == 100 )
      {
LABEL_9:
        v18 = DxDdGetDxgkWin32kInterface();
        LOBYTE(v19) = 1;
        v20 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v18 + 248))(v19, a1);
        v21 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)a1, v20);
          WdLogGlobalForLineNumber = 18038;
        }
      }
      else
      {
        switch ( v17 )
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
            v32 = DxDdGetDxgkWin32kInterface();
            LOBYTE(v33) = 1;
            v34 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v32 + 248))(v33, a1);
            v21 = v34;
            if ( v34 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v34);
              WdLogGlobalForLineNumber = 18050;
            }
            return v21;
          case -39:
            UserSessionState = W32GetUserSessionState(v14, 0x140000000uLL, v15);
            v62 = *(unsigned int *)(UserSessionState + 56280);
            a1[1].type = v62 ^ (a1[1].type ^ *(_DWORD *)(UserSessionState + 56280)) & 0xFFFFFFFE;
            v65 = UserRemoteConnectedSessionUsingWddm(v62, v63, v64);
            v66 = (2 * v65) ^ (a1[1].type ^ (2 * v65)) & 0xFFFFFFFD;
            a1[1].type = v66;
            v69 = UserRemoteConnectedSessionUsingXddm(v66, v67, v68);
            v70 = (4 * v69) ^ (a1[1].type ^ (4 * v69)) & 0xFFFFFFFB;
            a1[1].type = v70;
            IsWddmConnectedSession = UserIsWddmConnectedSession(v70, v71, v72);
            v74 = (8 * IsWddmConnectedSession) ^ (a1[1].type ^ (8 * IsWddmConnectedSession)) & 0xFFFFFFF7;
            a1[1].type = v74;
            IsConsoleConnection = UserIsConsoleConnection(v74, v75, v76);
            v78 = (16 * IsConsoleConnection) ^ (a1[1].type ^ (16 * IsConsoleConnection)) & 0xFFFFFFEF;
            a1[1].type = v78;
            IsDisconnectConnection = UserIsDisconnectConnection(v78, v79, v80);
            a1[1].type = (32 * IsDisconnectConnection) ^ (a1[1].type ^ (32 * IsDisconnectConnection)) & 0xFFFFFFDF;
            UserGdiSessionState = W32GetUserGdiSessionState();
            a1[1].type = (*(_DWORD *)(UserGdiSessionState + 28) << 6) ^ (a1[1].type ^ (*(_DWORD *)(UserGdiSessionState
                                                                                                 + 28) << 6)) & 0xFFFFFFBF;
            v83 = a1[1].type & 0xFFFFFF7F | (UserGetIsSwitchInProgress() ? 0x80 : 0);
            a1[1].type = v83;
            v86 = *(unsigned __int16 *)(W32GetUserSessionState(v83, v84, v85) + 56328);
            LOWORD(a1[1].size) = v86;
            a1[1].adapterId = *(LUID *)(W32GetUserSessionState(v86, v87, v88) + 56272);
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
            v35 = DxDdGetDxgkWin32kInterface();
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v35 + 776))(
                                   *(_QWORD *)&a1->adapterId,
                                   a1->id,
                                   a1);
          case -20:
            v40 = *(unsigned int *)(W32GetUserSessionState(v14, 0x140000000uLL, v15) + 56280);
            a1[1].type = v40;
            a1[1].size = UserRemoteConnectedSessionUsingWddm(v40, v41, v42);
            a1[1].adapterId.LowPart = UserRemoteConnectedSessionUsingXddm(v44, v43, v45);
            a1[1].adapterId.HighPart = UserIsWddmConnectedSession(v47, v46, v48);
            a1[1].id = UserIsConsoleConnection(v50, v49, v51);
            a1[2].type = UserIsDisconnectConnection(v53, v52, v54);
            v58 = *(unsigned __int16 *)(W32GetUserSessionState(v56, v55, v57) + 56328);
            LOWORD(a1[2].size) = v58;
            a1[2].adapterId = *(LUID *)(W32GetUserSessionState(v58, v59, v60) + 56272);
            goto LABEL_19;
          case -15:
            if ( a1->size < 0x20 )
            {
              return 3221225507LL;
            }
            v89 = 0;
            v39 = DxDdGetDxgkWin32kInterface();
            v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v39 + 704))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    (unsigned int)a1[1].type,
                    &v89,
                    *(_QWORD *)&a1[1].size);
            a1[1].type = v89;
            return v21;
          case -9:
            if ( a1->size < 0x18 )
            {
              return 3221225507LL;
            }
            v89 = 0;
            v38 = DxDdGetDxgkWin32kInterface();
            v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v38 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    0LL,
                    &v89,
                    0LL);
            if ( (v21 & 0x80000000) == 0 )
            {
              LOBYTE(v9) = v89 == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              a1[1].type = v9;
            }
            return v21;
          case -8:
            if ( a1->size < 0x518 )
            {
              return 3221225507LL;
            }
            v37 = DxDdGetDxgkWin32kInterface();
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, UINT32 *))(v37 + 672))(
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
            v36 = DxDdGetDxgkWin32kInterface();
            v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, _QWORD, _QWORD))(v36 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    a1,
                    0LL,
                    0LL);
            if ( a2 )
            {
              GetMonitorBrightnessCaps((struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *)a1);
            }
            return v21;
          case -3:
            if ( a1->size != 32 )
            {
              return 3221225485LL;
            }
            return (unsigned int)DrvDisplayConfigGetScaleFactorOverrides((__int64)a1, 0LL, v15, v16);
          case 1:
            v23 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14, 0x140000000uLL, v15, v16) + 88) + 1096LL);
            if ( a1->size < 0x54 )
            {
              return 3221225507LL;
            }
            if ( !v23 )
            {
              goto LABEL_22;
            }
            do
            {
              if ( a1->adapterId.LowPart == *(_DWORD *)(v23 + 240)
                && a1->adapterId.HighPart == *(_DWORD *)(v23 + 244)
                && *(_DWORD *)(v23 + 248) == a1->id )
              {
                break;
              }
              v23 = *(_QWORD *)(v23 + 128);
            }
            while ( v23 );
            if ( !v23 )
            {
LABEL_22:
              WdLogSingleEntry0(3LL);
              result = 3221226021LL;
              WdLogGlobalForLineNumber = 17989;
              return result;
            }
            *(_OWORD *)&a1[1].type = *(_OWORD *)(v23 + 64);
            *(_OWORD *)&a1[1].id = *(_OWORD *)(v23 + 80);
            *(_OWORD *)&a1[2].adapterId.HighPart = *(_OWORD *)(v23 + 96);
            *(_OWORD *)&a1[3].adapterId.LowPart = *(_OWORD *)(v23 + 112);
LABEL_19:
            v21 = 0;
            break;
          default:
            return (unsigned int)-1073741811;
        }
      }
    }
    return v21;
  }
  else
  {
    if ( a1->type == -21 )
    {
      a1[101].size = 1144084231;
      WdLogSingleEntry5(2LL, a1->adapterId.HighPart, a1->adapterId.LowPart, *p_id, v12, 1144084231LL);
      WdLogGlobalForLineNumber = 17939;
    }
    return v13;
  }
}
