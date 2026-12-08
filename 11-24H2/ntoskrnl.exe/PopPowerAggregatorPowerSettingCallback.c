/*
 * XREFs of PopPowerAggregatorPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorPowerSettingCallback(
        LPCGUID SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        PVOID Context)
{
  __int64 v5; // r9
  unsigned int v6; // ebx
  int v7; // ecx

  v5 = *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 == *(_QWORD *)&SettingGuid->Data1 )
  {
    v5 = *(_QWORD *)GUID_LIDCLOSE_ACTION.Data4 - *(_QWORD *)SettingGuid->Data4;
  }
  v6 = 0;
  if ( !v5 && ValueLength == 4 && Value && *Value <= 8 && (v7 = 333, _bittest(&v7, *Value)) )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
    dword_140F09CC8 = *Value;
    PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
