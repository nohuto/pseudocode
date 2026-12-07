/*
 * XREFs of EtwpGetCpuSpeedFromRegistry
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpGetCpuSpeed
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     wcslen
 */

NTSTATUS __fastcall EtwpGetCpuSpeedFromRegistry(_DWORD *a1)
{
  size_t v2; // rax
  NTSTATUS result; // eax
  size_t v4; // rax
  NTSTATUS v5; // ebx
  ULONG ResultLength; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-19h] BYREF
  _WORD v9[2]; // [rsp+58h] [rbp-9h] BYREF
  int v10; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v11; // [rsp+60h] [rbp-1h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+98h] [rbp+37h] BYREF

  ResultLength = 0;
  KeyHandle = 0LL;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v10 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v11 = L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0";
  KeyValueInformation = 0LL;
  v2 = 2 * wcslen(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0");
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v2 >= 0xFFFE )
  {
    LOWORD(v2) = -4;
  }
  ObjectAttributes.RootDirectory = 0LL;
  v9[0] = v2;
  v9[1] = v2 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v9;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
    ValueName.Buffer = (wchar_t *)L"~MHz";
    v4 = 2 * wcslen(L"~MHz");
    if ( v4 >= 0xFFFE )
    {
      LOWORD(v4) = -4;
    }
    ValueName.Length = v4;
    ValueName.MaximumLength = v4 + 2;
    v5 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength);
    if ( v5 >= 0 )
    {
      *a1 = HIDWORD(KeyValueInformation);
    }
    NtClose(KeyHandle);
    return v5;
  }
  return result;
}
