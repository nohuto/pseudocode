/*
 * XREFs of PopCheckAndClearBootError
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     PopTraceBootError
 *     RtlGetSystemBootStatus
 *     RtlSetSystemBootStatus
 */

int PopCheckAndClearBootError()
{
  int result; // eax
  __int128 DataBuffer; // [rsp+20h] [rbp-28h] BYREF
  int v2; // [rsp+30h] [rbp-18h]

  v2 = 0;
  DataBuffer = 0LL;
  result = RtlGetSystemBootStatus(RtlBsdItemErrorInfo, &DataBuffer, 0x14u);
  if ( result >= 0 )
  {
    if ( HIDWORD(DataBuffer) )
    {
      PopTraceBootError();
      v2 = 0;
      DataBuffer = 0LL;
      return RtlSetSystemBootStatus(RtlBsdItemErrorInfo, &DataBuffer, 0x14u);
    }
  }
  return result;
}
