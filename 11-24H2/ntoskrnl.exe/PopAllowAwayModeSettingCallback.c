/*
 * XREFs of PopAllowAwayModeSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetSystemState
 */

__int64 __fastcall PopAllowAwayModeSettingCallback(_QWORD *a1, _DWORD *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r9

  v6 = -1073741811;
  PopAcquirePolicyLock();
  v7 = *(_QWORD *)&GUID_ALLOW_AWAYMODE.Data1 - *a1;
  if ( *(_QWORD *)&GUID_ALLOW_AWAYMODE.Data1 == *a1 )
  {
    v7 = *(_QWORD *)GUID_ALLOW_AWAYMODE.Data4 - a1[1];
  }
  if ( !v7 && a3 == 4 && a2 )
  {
    if ( *a2 )
    {
      byte_140F0D072 = 1;
    }
    else
    {
      byte_140F0D072 = 0;
      if ( byte_140F0D071 )
      {
        PopSetSystemState(4, 7);
      }
    }
    v6 = 0;
  }
  PopReleasePolicyLock();
  return v6;
}
