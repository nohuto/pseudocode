/*
 * XREFs of NtUserEnumDisplaySettings
 * Callers:
 *     <none>
 * Callees:
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     DrvPrepareModeListCacheAndLeaveUserCrit
 *     EtwTraceEnumDisplaySettings
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtUserEnumDisplaySettings(
        struct _UNICODE_STRING *a1,
        unsigned int a2,
        struct _devicemodeW *a3,
        int a4)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // r8
  char v15; // [rsp+38h] [rbp+10h] BYREF

  EtwTraceEnumDisplaySettings((__int64)a1, a4);
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFC )
    {
      return NtUserEnumDisplaySettingsShared(a1, a2, a3, a4);
    }
  }
  else if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v9) = 1;
    MaybeEnterLeaveCritSharedOnly::MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&v15, v9, v10);
    UserSessionState = W32GetUserSessionState(v12, v11);
    DrvPrepareModeListCacheAndLeaveUserCrit(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
      v14);
  }
  return NtUserEnumDisplaySettingsExclusive(a1, a2, a3, a4);
}
