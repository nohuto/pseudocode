/*
 * XREFs of PiDevCfgOpenDeviceMigrationKey
 * Callers:
 *     PiDevCfgMigrateRootDevice
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     IopOpenRegistryKeyEx
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgOpenDeviceMigrationKey(PCWSTR SourceString, __int64 a2, HANDLE *a3)
{
  int CachedContextBaseKey; // ebx
  void *v7; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  v7 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v7);
  if ( CachedContextBaseKey >= 0 )
  {
    DestinationString.Buffer = L"Control\\DeviceMigration\\Devices";
    *(_DWORD *)&DestinationString.Length = 4194366;
    CachedContextBaseKey = IopOpenRegistryKeyEx(&Handle, v7, &DestinationString, 0x20019u);
    if ( CachedContextBaseKey >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      CachedContextBaseKey = IopOpenRegistryKeyEx(a3, Handle, &DestinationString, 0x20019u);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CachedContextBaseKey;
}
