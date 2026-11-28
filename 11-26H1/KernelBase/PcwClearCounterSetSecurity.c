/*
 * XREFs of PcwClearCounterSetSecurity @ 0x18015F1A0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwClearCounterSetSecurity(__int16 *a1)
{
  __int16 v1; // ax
  __int64 v2; // rax
  NTSTATUS v3; // eax
  unsigned int v4; // ecx
  _WORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+34h] [rbp-24h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v1 = *a1;
  v6[1] = 1;
  v8 = 0LL;
  v6[0] = v1;
  v2 = *((_QWORD *)a1 + 1);
  v7 = 0;
  v9 = v2;
  v3 = PcwpSendIoctl(0x22401Bu, v6, 0x18u, 0LL, 0, &v10);
  v4 = 0;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v4;
}
