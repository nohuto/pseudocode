/*
 * XREFs of PcwRemoveQueryItem @ 0x18009BD70
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwRemoveQueryItem(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  NTSTATUS v3; // eax
  _DWORD InputBuffer[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  InputBuffer[0] = a2;
  v6 = a1;
  InputBuffer[1] = 0;
  v3 = PcwpSendIoctl(0x22400Bu, InputBuffer, 0x10u, 0LL, 0, &v7);
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v2;
}
