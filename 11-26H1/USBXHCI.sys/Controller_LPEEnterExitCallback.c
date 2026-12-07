/*
 * XREFs of Controller_LPEEnterExitCallback
 * Callers:
 *     <none>
 * Callees:
 *     Controller_AcquireWdfPowerReferenceForDebugger
 *     Controller_InUseByDebugger
 *     Controller_ReleaseWdfPowerReferenceForDebugger
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Controller_LPEEnterExitCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        PVOID *Context)
{
  unsigned int v4; // edi
  __int64 v6; // rax

  v4 = 0;
  if ( Value && ValueLength == 4 )
  {
    v6 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
    if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
    {
      v6 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
    }
    if ( v6 )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          Context[9],
          2u,
          4u,
          0x139u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *Context);
      }
    }
    else if ( *Value )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          Context[9],
          4u,
          4u,
          0x13Bu,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *Context);
      }
      if ( Controller_InUseByDebugger(Context) )
      {
        Controller_ReleaseWdfPowerReferenceForDebugger((__int64)Context);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          Context[9],
          4u,
          4u,
          0x13Au,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *Context);
      }
      if ( Controller_InUseByDebugger(Context) )
      {
        Controller_AcquireWdfPowerReferenceForDebugger(Context);
      }
    }
  }
  else
  {
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(Context[9], 2u, 4u, 0x138u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *Context);
    }
  }
  return v4;
}
