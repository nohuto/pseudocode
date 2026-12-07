/*
 * XREFs of EtwpRegTraceEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmpRegisterCallbackInternal
 *     CmUnRegisterCallback
 *     RtlInitUnicodeString
 */

void __fastcall EtwpRegTraceEnableCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData)
{
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( FilterData && FilterData->Size == 4 )
  {
    EtwpRegTraceOptions = *(unsigned int *)FilterData->Ptr;
  }
  if ( ControlCode )
  {
    if ( ControlCode == 1 && !EtwpRegTracingEnabled )
    {
      RtlInitUnicodeString(&DestinationString, L"425500");
      if ( (int)CmpRegisterCallbackInternal(
                  (__int64)EtwpRegTraceCallback,
                  0LL,
                  (const void **)&DestinationString,
                  0,
                  0,
                  &EtwpRegTraceCookie) >= 0 )
      {
        EtwpRegTracingEnabled = 1;
      }
    }
  }
  else if ( EtwpRegTracingEnabled )
  {
    CmUnRegisterCallback(EtwpRegTraceCookie);
    EtwpRegTracingEnabled = 0;
  }
}
