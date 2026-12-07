/*
 * XREFs of PoTraceSystemTimerResolutionUpdate
 * Callers:
 *     ExpUpdateTimerResolution
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN PoTraceSystemTimerResolutionUpdate()
{
  BOOLEAN result; // al
  int v1; // [rsp+40h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-20h] BYREF

  result = KePseudoHrTimeIncrement;
  v1 = KePseudoHrTimeIncrement;
  if ( PopDiagHandleRegistered )
  {
    result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_TIME_RESOLUTION_UPDATE);
    if ( result )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v1;
      UserData.Size = 4;
      return EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_TIME_RESOLUTION_UPDATE, 0LL, 0, 0LL, 0LL, 1u, &UserData);
    }
  }
  return result;
}
