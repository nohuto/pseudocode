/*
 * XREFs of TtmpTerminal0PowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiTerminalSetDisplayTimeouts
 *     TtmpAcquireSessionLock
 */

__int64 __fastcall TtmpTerminal0PowerSettingCallback(
        LPCGUID SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        unsigned int *Context)
{
  __int64 v8; // rax
  unsigned int v9; // ecx

  TtmpAcquireSessionLock();
  if ( ValueLength == 4 && *((_BYTE *)Context + 240) && (Context[1] & 4) == 0 )
  {
    v8 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_VIDEO_DIM_TIMEOUT.Data1;
    v9 = *Value;
    if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_VIDEO_DIM_TIMEOUT.Data1 )
    {
      v8 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_VIDEO_DIM_TIMEOUT.Data4;
    }
    if ( v8 )
    {
      Context[67] = v9;
    }
    else
    {
      Context[66] = v9;
    }
    TtmiTerminalSetDisplayTimeouts(Context, *((_QWORD *)Context + 4), Context[66], Context[67]);
  }
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
