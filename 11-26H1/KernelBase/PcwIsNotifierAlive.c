/*
 * XREFs of PcwIsNotifierAlive @ 0x18015F210
 * Callers:
 *     PerfpEndQuery @ 0x180094BE8 (PerfpEndQuery.c)
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwIsNotifierAlive(PVOID OutputBuffer, __int64 a2, _QWORD *a3)
{
  NTSTATUS v3; // ecx
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v5[0] = *a3;
  v5[1] = a2;
  v3 = PcwpSendIoctl(0x22403Fu, v5, 0x10u, OutputBuffer, 1u, &v6);
  result = 0LL;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return result;
}
