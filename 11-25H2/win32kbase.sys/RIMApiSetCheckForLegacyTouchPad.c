/*
 * XREFs of RIMApiSetCheckForLegacyTouchPad
 * Callers:
 *     RIMLoadDeviceLegacyInfo
 * Callees:
 *     ?CheckLegacyPadControlledStatus@@YAXPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@@Z
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 *     ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 *     ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     __security_check_cookie
 *     EtwTraceLegacyTouchPadDetected
 *     EtwTraceLegacyTouchPadDetectionStart
 *     EtwTraceLegacyTouchPadDetectionStop
 *     EtwTraceTouchPadWhiteListDeviceDetected
 *     RIMGetContainerId
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMApiSetCheckForLegacyTouchPad(
        UNICODE_STRING *a1,
        struct _FILE_OBJECT *a2,
        _DEVICE_OBJECT *a3,
        int a4)
{
  int v4; // r12d
  BOOL v7; // ebp
  __int64 v8; // rcx
  struct _DEVICE_OBJECT *v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // r8
  char v12; // r14
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // di
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // di
  char v22; // si
  __int64 UserSessionState; // rax
  char v24; // si
  __int64 v25; // rax
  struct _DEVICE_OBJECT *v26; // rdx
  int v27; // [rsp+40h] [rbp-68h] BYREF
  int v28; // [rsp+44h] [rbp-64h]
  struct _FILE_OBJECT *v29; // [rsp+48h] [rbp-60h]
  __int128 v30; // [rsp+50h] [rbp-58h] BYREF

  v27 = 0;
  v28 = a4;
  v4 = a4;
  v29 = a2;
  v30 = 0LL;
  v7 = gPlatformRole == PlatformRoleMobile || gPlatformRole == PlatformRoleSlate;
  if ( RIMIsRunningOnDesktop((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    EtwTraceLegacyTouchPadDetectionStart(v8);
    if ( (int)RIMGetContainerId(a3, &v30, &v27) >= 0 )
    {
      if ( !v27 )
      {
        if ( !v7 )
        {
          goto LABEL_39;
        }
        if ( !v4 || IsHIDMouseDeviceRelative(v29, a3, (struct DEVICEINFO *)a1) )
        {
          EtwTraceLegacyTouchPadDetected((__int64)v10);
          LOWORD(a1[55].Buffer) |= 1u;
          InputTraceLogging::RIM::RimDeviceExtendedProps((const struct RIMDEV *)a1);
          v17 = WPP_GLOBAL_Control;
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(UserSessionState + 20520),
              4u,
              1u,
              0x14u,
              &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
          }
          goto LABEL_38;
        }
LABEL_17:
        if ( IsMouseDeviceOnWhiteList((struct DEVICEINFO *)a1, v9, v4) )
        {
          EtwTraceTouchPadWhiteListDeviceDetected((__int64)v10);
          LOWORD(a1[55].Buffer) |= 1u;
          InputTraceLogging::RIM::RimDeviceExtendedProps((const struct RIMDEV *)a1);
          v17 = WPP_GLOBAL_Control;
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v18,
              v24,
              *(void **)(v25 + 20520),
              4u,
              1u,
              0x15u,
              &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
          }
LABEL_38:
          EtwTraceLegacyTouchPadDetectionStop((__int64)v17);
          if ( gPlatformRole != PlatformRoleSlate )
          {
            CheckLegacyPadControlledStatus(a1, v26);
          }
          return;
        }
LABEL_39:
        EtwTraceLegacyTouchPadDetectionStop((__int64)v10);
        return;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 20520),
          3u,
          1u,
          0x13u,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
      v4 = v28;
    }
    if ( !v7 )
    {
      goto LABEL_39;
    }
    goto LABEL_17;
  }
}
