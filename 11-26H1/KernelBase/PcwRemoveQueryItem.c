/*
 * XREFs of PcwRemoveQueryItem @ 0x180094F70
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwRemoveQueryItem(__int64 a1, int a2)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ecx
  _DWORD v5[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v5[0] = a2;
  v5[1] = 0;
  v6 = a1;
  v2 = PcwpSendIoctl(0x22400Bu, v5, 0x10u, 0LL, 0, &v7);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
