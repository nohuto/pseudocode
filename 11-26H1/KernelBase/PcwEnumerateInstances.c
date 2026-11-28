/*
 * XREFs of PcwEnumerateInstances @ 0x180093EA0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwEnumerateInstances(__int64 a1, __int64 a2, __int64 a3, void *a4, ULONG a5, __int64 a6)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ecx
  _WORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+34h] [rbp-24h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  v10[0] = *(_WORD *)a2;
  v6 = *(_QWORD *)(a2 + 8);
  v11 = 0;
  v12 = v6;
  v10[1] = *(_WORD *)a3;
  v13 = *(_QWORD *)(a3 + 8);
  v14 = a1;
  v7 = PcwpSendIoctl(0x224017u, v10, 0x20u, a4, a5, a6);
  v8 = 0;
  if ( v7 < 0 )
    return (unsigned int)v7;
  return v8;
}
