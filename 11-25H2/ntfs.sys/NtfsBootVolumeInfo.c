/*
 * XREFs of NtfsBootVolumeInfo
 * Callers:
 *     NtfsDiskSpaceUsageWorker
 * Callees:
 *     NtfsSetDWordValueKey
 */

NTSTATUS __fastcall NtfsBootVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  UNICODE_STRING v5; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v7; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)(&v5.MaximumLength + 1) = 0;
  LODWORD(v2) = -1;
  DestinationString = 0LL;
  v7 = 0LL;
  if ( a1 < 0x10000000000000LL )
  {
    v3 = a1 / 0x100000;
  }
  else
  {
    LODWORD(v3) = -1;
  }
  if ( a2 < 0x10000000000000LL )
  {
    v2 = a2 / 0x100000;
  }
  *(_DWORD *)&v5.Length = 9568400;
  v5.Buffer = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\StorageSense";
  RtlInitUnicodeString(&DestinationString, L"BootVolTotalCap");
  NtfsSetDWordValueKey(&v5, &DestinationString, v3);
  RtlInitUnicodeString(&v7, L"BootVolFreeCap");
  return NtfsSetDWordValueKey(&v5, &v7, v2);
}
