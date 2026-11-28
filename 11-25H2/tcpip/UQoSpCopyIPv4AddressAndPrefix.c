/*
 * XREFs of UQoSpCopyIPv4AddressAndPrefix @ 0x140170F2C
 * Callers:
 *     UQoSpParseDescriptor @ 0x140170FF8 (UQoSpParseDescriptor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UQoSpCopyIPv4AddressAndPrefix(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  bool v4; // zf
  __int64 result; // rax

  v2 = a2[1] & 0xFFFFFFFE;
  a2[1] = v2;
  v3 = a1[1];
  a2[3] = v3;
  v4 = (v3 & *a1) == 0;
  result = v3 & *a1;
  a2[2] = result;
  if ( v4 || !v3 )
  {
    a2[2] = 0;
    a2[3] = 0;
    a2[1] = v2 | 1;
  }
  return result;
}
