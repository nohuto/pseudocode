/*
 * XREFs of WMIInitialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExInitializeResourceLite2
 *     IoCreateDriver
 *     RtlInitUnicodeString
 *     WmipInitializeAllocs
 *     WmipInitializeRegistration
 *     WmipRegisterFirmwareProviders
 */

char __fastcall WMIInitialize(int a1, __int64 a2)
{
  char v2; // bl
  __int64 v4; // rdi
  __int64 v5; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  if ( a1 )
  {
    WmipInitializeRegistration(a1);
    return 1;
  }
  WmipInitializeAllocs();
  RtlInitUnicodeString(&DestinationString, L"\\Driver\\WMIxWDM");
  if ( (int)IoCreateDriver(&DestinationString, WmipDriverEntry) >= 0 )
  {
    v4 = *(_QWORD *)(a2 + 240);
    ExInitializeResourceLite2(&WmipSMBiosLock, -1);
    if ( *(_DWORD *)v4 >= 0x1130u )
    {
      v5 = *(_QWORD *)(v4 + 56);
      if ( v5 )
      {
        WmipSMBiosTablePhysicalAddress = *(PHYSICAL_ADDRESS *)(v5 + 16);
        LODWORD(WmipSMBiosTableLength) = *(_DWORD *)(v5 + 12);
        *(_WORD *)((char *)&WmipSMBiosVersionInfo + 1) = *(_WORD *)(v5 + 7);
        LOBYTE(WmipSMBiosVersionInfo) = 0;
        HIWORD(WmipSMBiosVersionInfo) = BYTE2(WmipSMBiosVersionInfo);
      }
    }
    WmipRegisterFirmwareProviders();
    return 1;
  }
  return v2;
}
