/*
 * XREFs of PcwCreateNotifier @ 0x180094F10
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwCreateNotifier(PVOID OutputBuffer, __int64 a2)
{
  NTSTATUS v2; // ecx
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  __int64 v5; // [rsp+38h] [rbp-10h]
  int v6; // [rsp+58h] [rbp+10h] BYREF

  LOWORD(v5) = 0;
  v4 = 0LL;
  LOWORD(v4) = *(_WORD *)a2;
  v5 = *(_QWORD *)(a2 + 8);
  v2 = PcwpSendIoctl(0x224033u, &v4, 0x10u, OutputBuffer, 8u, &v6);
  result = 0LL;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return result;
}
