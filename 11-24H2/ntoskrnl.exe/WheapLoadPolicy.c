/*
 * XREFs of WheapLoadPolicy
 * Callers:
 *     WheaInitialize
 * Callees:
 *     RtlInitUnicodeString
 *     WheapOpenPolicyRegistryKey
 *     WheapPropagatePolicyToHal
 *     WheapScanRegistryForPolicyChanges
 *     ZwQueryLicenseValue
 */

void WheapLoadPolicy()
{
  unsigned int v0; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG Type; // [rsp+50h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  v0 = 0;
  unk_140EF7F62 = 6;
  ResultDataSize = 0;
  Type = 0;
  Data = 0;
  DestinationString = 0LL;
  WheapArmRegNotifyFailed[0] = 0;
  LOWORD(WheapRegNotifyEvent.Header.Lock) = 0;
  unk_140EF7F70 = &qword_140EF7F68;
  qword_140EF7F68 = &qword_140EF7F68;
  unk_140EF7F64 = 1;
  WheapOpenPolicyRegistryKey();
  WheapScanRegistryForPolicyChanges();
  if ( !byte_140E095EC )
  {
    RtlInitUnicodeString(&DestinationString, L"Kernel-PersistDefectiveMemoryList");
    if ( ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0
      && Type == 4
      && ResultDataSize == 4 )
    {
      *(_BYTE *)off_140E095D8 = Data != 0;
    }
  }
  if ( !*(_DWORD *)off_140E09618 || !*(_DWORD *)off_140E09638 )
  {
    *(_BYTE *)off_140E095F8 = 1;
  }
  do
  {
    WheapPropagatePolicyToHal(v0++);
  }
  while ( v0 < 0x16 );
}
