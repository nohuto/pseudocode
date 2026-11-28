/*
 * XREFs of NtfsGetPhysicalMemorySize @ 0x1400C58B0
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1402A953C (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 NtfsGetPhysicalMemorySize()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  __int128 SystemInformation; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  SystemInformation = 0LL;
  v0 = NtQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL);
  v1 = SystemInformation;
  if ( v0 < 0 )
    return 0LL;
  return v1;
}
