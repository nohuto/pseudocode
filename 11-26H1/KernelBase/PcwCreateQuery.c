/*
 * XREFs of PcwCreateQuery @ 0x1800942C0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwCreateQuery(PVOID OutputBuffer, __int64 a2)
{
  NTSTATUS v2; // ecx
  __int64 result; // rax
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  v2 = PcwpSendIoctl(0x224003u, &v4, 8u, OutputBuffer, 8u, &v5);
  result = 0LL;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return result;
}
