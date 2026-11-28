/*
 * XREFs of QueryChpeGlobalOptions @ 0x1800FE6C0
 * Callers:
 *     QueryChpeConfiguration @ 0x18012950C (QueryChpeConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall QueryChpeGlobalOptions(_DWORD *a1)
{
  NTSTATUS v2; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp+37h] BYREF
  int v8; // [rsp+80h] [rbp+47h]

  *a1 = 1;
  v8 = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)aJl;
  KeyValueInformation = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 1600LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, 0x101u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    v2 = NtQueryValueKey(
           KeyHandle,
           &stru_1803ADFE0,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength);
    if ( v2 >= 0 )
    {
      if ( DWORD1(KeyValueInformation) == 4 )
      {
        v2 = 0;
        *a1 = HIDWORD(KeyValueInformation);
      }
      else
      {
        v2 = -1073741823;
      }
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return (unsigned int)v2;
}
