/*
 * XREFs of PcwCompleteNotification @ 0x180094030
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwCompleteNotification(PVOID OutputBuffer, __int64 a2, int a3, __int64 a4, int a5)
{
  int v5; // ecx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]

  v7[0] = a2;
  v7[1] = a4;
  v8 = a5;
  v9 = a3;
  v5 = PcwpSendIoctl(0x22402Bu, v7, 0x18u, OutputBuffer, 1u, (__int64)&a5);
  result = 0LL;
  if ( v5 < 0 )
    return (unsigned int)v5;
  return result;
}
