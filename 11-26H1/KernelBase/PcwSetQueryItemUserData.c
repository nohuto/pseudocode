/*
 * XREFs of PcwSetQueryItemUserData @ 0x180093E40
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwSetQueryItemUserData(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ecx
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v6[0] = a2;
  v6[1] = 0;
  v8 = a3;
  v7 = a1;
  v3 = PcwpSendIoctl(0x22400Fu, v6, 0x18u, 0LL, 0, (__int64)&v9);
  v4 = 0;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v4;
}
