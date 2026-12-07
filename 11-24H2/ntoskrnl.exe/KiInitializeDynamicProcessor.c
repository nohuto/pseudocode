/*
 * XREFs of KiInitializeDynamicProcessor
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     KeBugCheckEx
 *     KeGenericCallDpc
 *     KiStartDpcThread
 */

__int64 __fastcall KiInitializeDynamicProcessor(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = 0LL;
  v3[0] = a1;
  result = KeGenericCallDpc((__int64)KiInitializeDynamicProcessorDpc, (__int64)v3);
  if ( KeThreadDpcEnable )
  {
    result = KiStartDpcThread(a1);
    if ( (int)result < 0 )
    {
      KeBugCheckEx(0x33u, (int)result, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
