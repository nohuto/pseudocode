/*
 * XREFs of RIMUpdateDeviceForInputMode
 * Callers:
 *     rimDoRimDevChange
 *     RIMHandlePowerDeviceArrival
 *     RIMSetDeviceInputMode
 * Callees:
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigureDeviceFeedback
 *     RIMConfigurePointerDevice
 *     RIMConfigureTouchpadClickForceSensitivity
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMSetDevicePDOSuppression
 */

__int64 __fastcall RIMUpdateDeviceForInputMode(struct RIMDEV *a1, int a2)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx

  if ( (*((_DWORD *)a1 + 46) & 0x80u) != 0 && (*((_DWORD *)a1 + 42) & 0x2000) == 0 )
  {
    v4 = *((_QWORD *)a1 + 40);
    if ( !a2 )
    {
      RIMConfigurePointerDevice(*((_QWORD *)a1 + 40), (__int64)a1, *((_QWORD *)a1 + 58));
      if ( *(_DWORD *)(*((_QWORD *)a1 + 60) + 24LL) == 7 )
      {
        RIMApiSetSetUserPTPEnabledPreference((__int64)a1, *((_QWORD *)a1 + 58), v4);
        UserSessionState = W32GetUserSessionState(v7, v6, v8);
        v10 = UserSessionState;
        if ( (*((_DWORD *)a1 + 46) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)(UserSessionState + 17832) & 2) != 0 )
          {
            v11 = *(unsigned int *)(UserSessionState + 17844);
          }
          else
          {
            v11 = 0LL;
          }
          RIMConfigureDeviceFeedback((UNICODE_STRING *)a1, v11);
        }
        if ( (*((_DWORD *)a1 + 46) & 0x800) != 0 )
        {
          RIMConfigureTouchpadClickForceSensitivity((UNICODE_STRING *)a1, *(unsigned int *)(v10 + 17848));
        }
      }
    }
    RIMSendLatencyMgtDeviceRequest((UNICODE_STRING *)a1, a2 != 0);
  }
  if ( *(_BYTE *)W32GetUserGdiSessionState() || (*((_DWORD *)a1 + 43) & 4) != 0 )
  {
    RIMSetDevicePDOSuppression((__int64)a1, a2 == 1);
  }
  return 0LL;
}
