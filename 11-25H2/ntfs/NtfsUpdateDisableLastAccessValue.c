/*
 * XREFs of NtfsUpdateDisableLastAccessValue @ 0x1400E5160
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1400BBE74 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSetDWordValueKey @ 0x140283648 (NtfsSetDWordValueKey.c)
 */

__int64 NtfsUpdateDisableLastAccessValue()
{
  __int64 result; // rax
  _UNICODE_STRING v1; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  DestinationString = 0LL;
  result = NtfsInitializeCompatibilityModeKeyPath();
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
    RtlInitUnicodeString(&v1, L"NtfsDisableLastAccessUpdate");
    return NtfsSetDWordValueKey(&DestinationString, &v1, (unsigned int)dword_140099D84);
  }
  return result;
}
