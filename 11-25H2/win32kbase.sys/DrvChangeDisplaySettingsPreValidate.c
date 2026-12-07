/*
 * XREFs of DrvChangeDisplaySettingsPreValidate
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvChangeDisplaySettings
 * Callees:
 *     ?DrvIsPermanentSettingChangesDisabled@@YAHXZ
 *     ?DrvIsTemporarySettingChangeDisabled@@YAHXZ
 *     DrvGetDeviceFromName
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvChangeDisplaySettingsPreValidate(
        PCUNICODE_STRING String1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6,
        int *a7)
{
  int v7; // edi
  int v8; // r14d
  __int64 DeviceFromName; // rbx
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 i; // rdx

  v7 = 0;
  v8 = a4;
  DeviceFromName = a3;
  if ( (_DWORD)a4 == 1 )
  {
    if ( a5 && a3 && DrvIsPermanentSettingChangesDisabled() )
    {
      WdLogSingleEntry0(5LL);
      result = 4294967293LL;
      WdLogGlobalForLineNumber = 27026;
      return result;
    }
    if ( DrvIsTemporarySettingChangeDisabled() )
    {
      WdLogSingleEntry0(5LL);
      result = 0xFFFFFFFFLL;
      WdLogGlobalForLineNumber = 27031;
      return result;
    }
  }
  if ( String1 )
  {
    DeviceFromName = DrvGetDeviceFromName(String1, a2, a3, a4);
    if ( !DeviceFromName )
    {
      WdLogSingleEntry1(5LL, 0LL);
      WdLogGlobalForLineNumber = 27046;
      return 4294967291LL;
    }
  }
  else if ( DeviceFromName )
  {
    if ( !a2 || (DeviceFromName = *(_QWORD *)(a2 + 2568)) == 0 )
    {
      WdLogSingleEntry1(5LL, 1LL);
      WdLogGlobalForLineNumber = 27063;
      return 4294967291LL;
    }
  }
  if ( (unsigned int)UserIsWddmConnectedSession((__int64)String1, a2, a3) )
  {
    if ( DeviceFromName )
    {
      v7 = (*(_DWORD *)(DeviceFromName + 160) >> 23) & 1;
    }
    else
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14, v13, v15, v16) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
      {
        if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
        {
          v7 = 1;
          break;
        }
      }
    }
  }
  if ( v8
    && DeviceFromName
    && !*(_QWORD *)(DeviceFromName + 136)
    && (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
  {
    WdLogSingleEntry1(5LL, 2LL);
    WdLogGlobalForLineNumber = 27145;
    return 4294967291LL;
  }
  *a6 = DeviceFromName;
  *a7 = v7;
  return 0LL;
}
