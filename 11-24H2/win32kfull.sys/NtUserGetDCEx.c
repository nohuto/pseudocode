/*
 * XREFs of NtUserGetDCEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

HDC NtUserGetDCEx(HWND WindowHandle, HRGN hrgnClip, ULONG flags)
{
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  HDC DCEx; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  tagPROCESSINFO *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx

  v7 = EnterSharedCrit(0LL, 1LL);
  if ( hrgnClip && !(unsigned int)GreIsValidRegion((__int64)hrgnClip)
    || hrgnClip == *(HRGN *)(W32GetUserSessionState(v6) + 44256)
    || (flags & 0xFFDAF800) != 0 )
  {
    v18 = 87;
    goto LABEL_24;
  }
  if ( !WindowHandle )
  {
    v12 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v9, v8) + 62) + 8LL) + 24LL);
    IsEnabledDeviceUsageNoInline = Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline();
    v15 = *(tagPROCESSINFO **)(v7 + 464);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation((__int64)v15, 1LL) )
      {
        v16 = 0LL;
        if ( v12 )
        {
          v16 = *v12;
        }
        if ( !ValidateHwnd(v16) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7197);
        }
      }
      goto LABEL_14;
    }
    if ( !tagPROCESSINFO::HasUILimit(v15, 1u) )
    {
      goto LABEL_14;
    }
    v17 = 0LL;
    if ( v12 )
    {
      v17 = *v12;
    }
    if ( ValidateHwnd(v17) )
    {
      goto LABEL_14;
    }
    v18 = 5;
LABEL_24:
    DCEx = 0LL;
    UserSetLastError(v18);
    goto LABEL_25;
  }
  v12 = (__int64 *)ValidateHwnd((__int64)WindowHandle);
  if ( !v12 )
  {
    DCEx = 0LL;
    goto LABEL_25;
  }
LABEL_14:
  DCEx = 0LL;
  if ( !hrgnClip || (unsigned int)GreLockRegion((__int64)hrgnClip) )
  {
    DCEx = _GetDCEx((HWND)v12, hrgnClip, flags);
    if ( hrgnClip )
    {
      GreUnlockRegion((__int64)hrgnClip);
    }
  }
LABEL_25:
  UserSessionSwitchLeaveCrit(v11, v10);
  return DCEx;
}
