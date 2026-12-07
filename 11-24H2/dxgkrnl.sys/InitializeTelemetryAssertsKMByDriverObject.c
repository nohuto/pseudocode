/*
 * XREFs of InitializeTelemetryAssertsKMByDriverObject
 * Callers:
 *     DriverEntry
 * Callees:
 *     InitializeTelemetryAssertsKMWorkerInternal
 */

NTSTATUS __fastcall InitializeTelemetryAssertsKMByDriverObject(PDRIVER_OBJECT DriverObject)
{
  NTSTATUS result; // eax
  int v3; // ebx
  __int64 i; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  STRING AnsiString; // [rsp+30h] [rbp-30h] BYREF
  STRING v7; // [rsp+40h] [rbp-20h] BYREF
  STRING v8; // [rsp+50h] [rbp-10h] BYREF

  AnsiString = 0LL;
  DestinationString = 0LL;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  result = IoQueryFullDriverPath(DriverObject, &DestinationString);
  if ( result >= 0 )
  {
    v3 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    if ( v3 >= 0 )
    {
      for ( i = (unsigned int)AnsiString.Length - 1; (_DWORD)i; i = (unsigned int)(i - 1) )
      {
        if ( AnsiString.Buffer[i] == 92 )
        {
          if ( (_DWORD)i != AnsiString.Length )
          {
            v7 = 0LL;
            RtlInitAnsiString(&v7, &AnsiString.Buffer[(unsigned int)(i + 1)]);
            v8 = v7;
            v3 = InitializeTelemetryAssertsKMWorkerInternal((const void **)&v8);
          }
          break;
        }
      }
      RtlFreeAnsiString(&AnsiString);
    }
    return v3;
  }
  return result;
}
