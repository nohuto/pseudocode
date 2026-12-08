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
  char v11; // r14
  char v12; // r12
  __int64 v13; // rax
  __int64 v14; // rdx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // di
  __int64 v17; // rdx
  char v18; // di
  char v19; // si
  __int64 UserSessionState; // rax
  char v21; // si
  __int64 v22; // rax
  struct _DEVICE_OBJECT *v23; // rdx
  int v24; // [rsp+40h] [rbp-68h] BYREF
  int v25; // [rsp+44h] [rbp-64h]
  struct _FILE_OBJECT *v26; // [rsp+48h] [rbp-60h]
  __int128 v27; // [rsp+50h] [rbp-58h] BYREF

  v24 = 0;
  v25 = a4;
  v4 = a4;
  v26 = a2;
  v27 = 0LL;
  v7 = gPlatformRole == PlatformRoleMobile || gPlatformRole == PlatformRoleSlate;
  if ( RIMIsRunningOnDesktop((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    EtwTraceLegacyTouchPadDetectionStart(v8);
    if ( (int)RIMGetContainerId(a3, &v27, &v24) >= 0 )
    {
      if ( !v24 )
      {
        if ( !v7 )
        {
          goto LABEL_39;
        }
        if ( !v4 || IsHIDMouseDeviceRelative(v26, a3, (struct DEVICEINFO *)a1) )
        {
          EtwTraceLegacyTouchPadDetected((__int64)v10);
          LOWORD(a1[55].Buffer) |= 1u;
          InputTraceLogging::RIM::RimDeviceExtendedProps((const struct RIMDEV *)a1);
          v15 = WPP_GLOBAL_Control;
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v18,
              v19,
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
          v15 = WPP_GLOBAL_Control;
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v21,
              *(void **)(v22 + 20520),
              4u,
              1u,
              0x15u,
              &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
          }
LABEL_38:
          EtwTraceLegacyTouchPadDetectionStop((__int64)v15);
          if ( gPlatformRole != PlatformRoleSlate )
          {
            CheckLegacyPadControlledStatus(a1, v23);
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
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v13 + 20520),
          3u,
          1u,
          0x13u,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
      v4 = v25;
    }
    if ( !v7 )
    {
      goto LABEL_39;
    }
    goto LABEL_17;
  }
}
