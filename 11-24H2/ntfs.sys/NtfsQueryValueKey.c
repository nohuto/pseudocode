/*
 * XREFs of NtfsQueryValueKey
 * Callers:
 *     DriverEntry
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings
 *     NtfsUpdateDynamicRegistrySettings
 *     NtfsWatchForDeveloperModePresence
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsQueryValueKey(UNICODE_STRING *a1, UNICODE_STRING *a2, ULONG *a3, PVOID *a4, _BYTE *a5)
{
  NTSTATUS result; // eax
  ULONG Length; // edi
  _BYTE *i; // r15
  NTSTATUS v11; // eax
  int v12; // ebx
  PVOID PoolWithTag; // rbx
  unsigned int v14; // r8d
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Length = *a3;
      for ( i = a5; ; *i = 1 )
      {
        v11 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, *a4, Length, &ResultLength);
        v12 = v11;
        if ( v11 != STATUS_BUFFER_TOO_SMALL && v11 != STATUS_BUFFER_OVERFLOW )
        {
          break;
        }
        if ( Length != *a3 )
        {
          break;
        }
        Length = ResultLength;
        if ( ResultLength > 0x40000 )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
          {
            break;
          }
          v14 = 1707316;
          goto LABEL_17;
        }
        PoolWithTag = ExAllocatePoolWithTag(PoolType, ResultLength, 'krtN');
        if ( !PoolWithTag )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
          {
            break;
          }
          v14 = 1707332;
LABEL_17:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v14);
          break;
        }
        if ( *i )
        {
          ExFreePoolWithTag(*a4, 0);
        }
        *a4 = PoolWithTag;
        *a3 = Length;
      }
      ZwClose(KeyHandle);
      if ( v12 >= 0 && !*((_DWORD *)*a4 + 3) )
      {
        v12 = -1073741772;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x1A0D69u);
        }
      }
      return v12;
    }
    else
    {
      ZwClose(KeyHandle);
      return 0;
    }
  }
  return result;
}
