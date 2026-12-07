/*
 * XREFs of WerpEscalationIsWMRSendStringSet
 * Callers:
 *     WerEscalationLazyInit
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     wcslen
 *     WerpEscalationReadUlongFromKey
 */

__int64 WerpEscalationIsWMRSendStringSet()
{
  unsigned int v0; // ebx
  int v1; // edi
  size_t v2; // rax
  NTSTATUS v4; // eax
  _WORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+24h] [rbp-3Ch]
  const wchar_t *v7; // [rsp+28h] [rbp-38h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF

  v0 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v1 = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  v9 = 0;
  v6 = 0;
  v7 = L"\\Registry\\Machine\\Software\\Microsoft\\SQMClient\\Windows\\WMR";
  v2 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\SQMClient\\Windows\\WMR");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v2 >= 0xFFFE )
  {
    LOWORD(v2) = -4;
  }
  v5[0] = v2;
  v5[1] = v2 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v5;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20119u, &ObjectAttributes) >= 0 )
  {
    v4 = WerpEscalationReadUlongFromKey(KeyHandle, L"WMRSendMessageString", &v9);
    v1 = v9;
    if ( v4 < 0 )
    {
      v1 = 0;
    }
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  LOBYTE(v0) = v1 != 0;
  return v0;
}
