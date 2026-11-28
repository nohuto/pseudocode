/*
 * XREFs of CheckAllowDecryptedRemoteDestinationPolicy @ 0x18012CB00
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800D18D0 (BasepCopyEncryptionIfNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  if ( !dword_1803AE074 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_180286620) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1802866B0,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v4 == 4
        && v5 == 4
        && v6 == 1 )
      {
        dword_1803AE08C = 1;
      }
      NtClose(KeyHandle);
    }
    dword_1803AE074 = 1;
  }
  return (unsigned int)dword_1803AE08C;
}
