/*
 * XREFs of CheckPointerDeviceConfiguration
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ReadTiltCalibrationData
 */

void CheckPointerDeviceConfiguration()
{
  int v0; // ebx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 i; // rdi
  _DWORD *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbp
  UNICODE_STRING v14; // [rsp+20h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v0 = *(_DWORD *)UPDWORDPointer(8224LL);
  *(_DWORD *)(W32GetUserSessionState(v1) + 324) = v0;
  v15 = 1;
  _GetPrecisionTouchPadConfiguration(0LL);
  AccessPTPEnabledStatus(0LL, 1LL, (__int64)&v15);
  v2 = v15;
  *(_DWORD *)(W32GetUserSessionState(v3) + 320) = v2;
  CPTPProcessor::EnvironmentChanged();
  UserSessionState = W32GetUserSessionState(v4);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
  W32AcquirePushLockSharedEx(Lock, 0);
  v8 = W32GetUserSessionState(v7);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v8 + 17896)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_DWORD *)(i + 48) == 3 && (*(_DWORD *)(i + 168) & 0x1000) != 0 && !(unsigned int)IsPrecisionTouchPadEnabled() )
    {
      RIMRevokeConfigurationChange(i, 87LL);
      v11 = (_DWORD *)(i + 184);
    }
    else
    {
      v11 = (_DWORD *)(i + 184);
      if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
      {
        v12 = *(_QWORD *)(i + 480);
        if ( *(_QWORD *)(v12 + 408) )
        {
          v14 = *(UNICODE_STRING *)(i + 192);
          ReadTiltCalibrationData(v12, &v14);
        }
        else
        {
          PTPTelemetry::OnUserLogin();
        }
      }
    }
    if ( (*v11 & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
    {
      v13 = W32GetUserSessionState(v9);
      if ( (*v11 & 0x400) != 0 )
      {
        RIMConfigureDeviceFeedback(i);
      }
      if ( (*v11 & 0x800) != 0 )
      {
        RIMConfigureTouchpadClickForceSensitivity(i, *(unsigned int *)(v13 + 17848));
      }
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
}
