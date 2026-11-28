/*
 * XREFs of BasepCopyGetSMBCAChunkInfo @ 0x1801176BC
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyGetSMBCAChunkInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  signed __int32 v5[8]; // [rsp+0h] [rbp-60h] BYREF
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+44h] [rbp-1Ch]
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]

  KeyHandle = 0LL;
  ResultLength = 0;
  if ( dword_1803AE068 )
  {
    _InterlockedOr(v5, 0);
    *a1 = dword_1803AE060;
    result = (unsigned int)dword_1803AE094;
    *a2 = dword_1803AE094;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_180286670) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_180286660,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v9 == 4
        && v10 == 4 )
      {
        dword_1803AE060 = v11;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1802866A0,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v9 == 4
        && v10 == 4 )
      {
        dword_1803AE094 = v11;
      }
      NtClose(KeyHandle);
    }
    _InterlockedOr(v5, 0);
    *a1 = dword_1803AE060;
    result = (unsigned int)dword_1803AE094;
    *a2 = dword_1803AE094;
    dword_1803AE068 = 1;
  }
  return result;
}
