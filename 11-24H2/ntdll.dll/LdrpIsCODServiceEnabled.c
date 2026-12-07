/*
 * XREFs of LdrpIsCODServiceEnabled
 * Callers:
 *     LdrpCheckComponentOnDemandEtwEvent
 * Callees:
 *     NtClose
 *     NtOpenKeyEx
 */

bool LdrpIsCODServiceEnabled()
{
  bool v0; // bl
  _QWORD v2[2]; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v2[1] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Compatibility Assistant\\";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v2;
  v2[0] = 13500620LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  v0 = NtOpenKeyEx(&KeyHandle, 0x20119u, &ObjectAttributes, 0) >= 0;
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return v0;
}
