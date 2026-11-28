/*
 * XREFs of CheckAllowDecryptedRemoteDestinationPolicy @ 0x180136680
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800D611C (BasepCopyEncryptionIfNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 CheckAllowDecryptedRemoteDestinationPolicy()
{
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v4; // [rsp+44h] [rbp-24h]
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]

  KeyHandle = 0LL;
  ResultLength = 0;
  if ( !dword_1803AF054 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_180284CA0) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_180284D40,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v4 == 4
        && v5 == 4
        && v6 == 1 )
      {
        dword_1803AF06C = 1;
      }
      NtClose(KeyHandle);
    }
    dword_1803AF054 = 1;
  }
  return (unsigned int)dword_1803AF06C;
}
