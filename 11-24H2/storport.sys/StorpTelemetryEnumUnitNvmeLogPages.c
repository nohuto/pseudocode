/*
 * XREFs of StorpTelemetryEnumUnitNvmeLogPages
 * Callers:
 *     StorpDeviceLogPagesWorkItemRoutine
 *     StorpTelemetryFindUnitNvmeLogPages
 * Callees:
 *     RaidAllocatePool
 *     StorpTelemetrySendUnitNvmeLogPage
 */

int __fastcall StorpTelemetryEnumUnitNvmeLogPages(__int64 a1, const WCHAR *a2)
{
  int result; // eax
  ULONG Length; // esi
  unsigned __int16 *Pool; // rbx
  ULONG v6; // edi
  NTSTATUS v7; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-19h] BYREF
  UNICODE_STRING String; // [rsp+38h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp+Fh] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+77h] BYREF
  ULONG Value; // [rsp+C8h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  Value = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  String = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    Length = 20;
    Pool = (unsigned __int16 *)RaidAllocatePool(POOL_FLAG_PAGED, 0x14uLL, 0x65546152u, *(void **)(a1 + 8));
    if ( Pool )
    {
      v6 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = ZwEnumerateValueKey(KeyHandle, v6, KeyValueFullInformation, Pool, Length, &ResultLength);
          if ( v7 < 0 )
          {
            break;
          }
          if ( *((_DWORD *)Pool + 1) == 4 && *((_DWORD *)Pool + 3) == 4 )
          {
            String.Length = Pool[8];
            String.MaximumLength = Pool[8];
            String.Buffer = Pool + 10;
            if ( RtlUnicodeStringToInteger(&String, 0, &Value) >= 0 )
            {
              StorpTelemetrySendUnitNvmeLogPage(a1, Value, *(_DWORD *)((char *)Pool + *((unsigned int *)Pool + 2)));
            }
          }
          ++v6;
        }
        if ( v7 != STATUS_BUFFER_OVERFLOW && v7 != STATUS_BUFFER_TOO_SMALL )
        {
          break;
        }
        Length = ResultLength;
        ExFreePoolWithTag(Pool, 'eTaR');
        Pool = (unsigned __int16 *)RaidAllocatePool(POOL_FLAG_PAGED, Length, 0x65546152u, *(void **)(a1 + 8));
        if ( !Pool )
        {
          return ZwClose(KeyHandle);
        }
      }
      ExFreePoolWithTag(Pool, 'eTaR');
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
