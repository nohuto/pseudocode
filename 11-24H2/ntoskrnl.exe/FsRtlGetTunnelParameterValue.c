/*
 * XREFs of FsRtlGetTunnelParameterValue
 * Callers:
 *     FsRtlInitializeTunnels
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall FsRtlGetTunnelParameterValue(PUNICODE_STRING ValueName, _DWORD *a2)
{
  NTSTATUS result; // eax
  ULONG Length; // esi
  unsigned int *Pool2; // rbx
  NTSTATUS v7; // edi
  ULONG ResultLength; // [rsp+30h] [rbp-89h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-81h] BYREF
  _DWORD v10[2]; // [rsp+40h] [rbp-79h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp-71h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-69h] BYREF
  _BYTE KeyValueInformation[96]; // [rsp+80h] [rbp-39h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  v10[1] = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  v11 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v10;
  v10[0] = 8126586;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    Length = 92;
    Pool2 = (unsigned int *)KeyValueInformation;
    while ( 1 )
    {
      v7 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, Pool2, Length, &ResultLength);
      if ( v7 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( Pool2 != (unsigned int *)KeyValueInformation )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Length += 256;
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'KnuT');
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
    }
    ZwClose(KeyHandle);
    if ( v7 >= 0 )
    {
      if ( Pool2[3] )
      {
        *a2 = *(unsigned int *)((char *)Pool2 + Pool2[2]);
      }
      else
      {
        v7 = STATUS_OBJECT_NAME_NOT_FOUND;
      }
    }
    if ( Pool2 != (unsigned int *)KeyValueInformation )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return v7;
  }
  return result;
}
