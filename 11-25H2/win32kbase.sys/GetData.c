/*
 * XREFs of GetData
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 GetData()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( (int)PsTlsGetValue(0LL, (__int64)&v2) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1223);
    goto LABEL_5;
  }
  result = v2;
  if ( !v2 )
  {
    if ( PsGetCurrentThreadWin32Thread(v0) )
    {
LABEL_5:
      KeBugCheckEx(0x164u, 0x2CuLL, 0LL, 0LL, 0LL);
    }
    return v2;
  }
  return result;
}
