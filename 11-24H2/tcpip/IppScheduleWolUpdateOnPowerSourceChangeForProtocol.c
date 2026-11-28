/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x14011FD78
 * Callers:
 *     IpPowerSourceChangeHandler @ 0x14011FD24 (IpPowerSourceChangeHandler.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForInterface @ 0x14011FDD8 (IppScheduleWolUpdateOnPowerSourceChangeForInterface.c)
 */

_QWORD *__fastcall IppScheduleWolUpdateOnPowerSourceChangeForProtocol(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  _QWORD *result; // rax
  void *v6; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextInterface(a1, v4);
    v6 = result;
    if ( !result )
      break;
    v7 = result[2];
    IppScheduleWolUpdateOnPowerSourceChangeForInterface(result, a2);
    IppDereferenceInterface(v6);
    v4 = &v7;
    a1 = v3;
  }
  return result;
}
