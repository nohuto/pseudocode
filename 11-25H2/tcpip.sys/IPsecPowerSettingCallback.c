/*
 * XREFs of IPsecPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall IPsecPowerSettingCallback(LPCGUID SettingGuid, __int32 *Value, ULONG ValueLength, PVOID Context)
{
  unsigned int v4; // ebx
  __int32 v5; // ecx

  v4 = 0;
  if ( Value && ValueLength == 4 )
  {
    if ( SettingGuid->Data1 == -517785197
      && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
    {
      v5 = *Value;
      _InterlockedExchange((_DWORD *)&Handle + 2, *Value);
      if ( v5 == 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_07d41219a1a839c92fcaf5e9f2614095_Traceguids);
        }
        _InterlockedIncrement((_DWORD *)&Handle + 3);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
