/*
 * XREFs of BasepCopyGetChunkInfo @ 0x1800BA160
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyGetChunkInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+44h] [rbp-24h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  KeyHandle = 0LL;
  ResultLength = 0;
  if ( dword_1803AF04C )
  {
    *a1 = dword_1803AF050;
    result = (unsigned int)dword_1803AF044;
    *a2 = dword_1803AF044;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&ObjectAttributes) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1801AA290,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v9 == 4
        && v8 == 4 )
      {
        dword_1803AF050 = v10;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1801AA2A0,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v9 == 4
        && v8 == 4 )
      {
        dword_1803AF044 = v10;
      }
      NtClose(KeyHandle);
    }
    *a1 = dword_1803AF050;
    result = (unsigned int)dword_1803AF044;
    *a2 = dword_1803AF044;
    dword_1803AF04C = 1;
  }
  return result;
}
