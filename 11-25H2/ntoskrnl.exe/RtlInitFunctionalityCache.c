/*
 * XREFs of RtlInitFunctionalityCache
 * Callers:
 *     Phase1InitializationDiscard
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtEnumerateValueKey
 *     NtOpenKeyEx
 *     PsGetCurrentServerSiloGlobals
 */

__int64 RtlInitFunctionalityCache()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // eax
  ULONG v2; // edi
  NTSTATUS v3; // esi
  _DWORD *CurrentServerSiloGlobals; // rax
  unsigned int v5; // r9d
  ULONG ResultLength; // [rsp+38h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+88h] [rbp+37h] BYREF
  int v12; // [rsp+8Ch] [rbp+3Bh]
  unsigned int v13; // [rsp+94h] [rbp+43h]

  v0 = 0;
  v9[0] = 8913030LL;
  KeyHandle = 0LL;
  v9[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\RtlFunctionality";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v9;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = NtOpenKeyEx(&KeyHandle, KEY_READ, &ObjectAttributes, 0);
  if ( v1 < 0 )
  {
    if ( v1 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return 0;
    }
    return (unsigned int)v1;
  }
  else
  {
    v2 = 0;
    do
    {
      while ( 1 )
      {
        v3 = NtEnumerateValueKey(KeyHandle, v2, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength);
        if ( v3 < 0 )
        {
          break;
        }
        if ( v12 == 4 && v13 < 0x80 )
        {
          CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
          CurrentServerSiloGlobals[((unsigned __int64)v5 >> 5) + 354] |= 1 << (v5 & 0x1F);
        }
        ++v2;
      }
      ++v2;
    }
    while ( v3 == STATUS_BUFFER_OVERFLOW );
    NtClose(KeyHandle);
    if ( v3 != STATUS_NO_MORE_ENTRIES )
    {
      return (unsigned int)v3;
    }
  }
  return v0;
}
