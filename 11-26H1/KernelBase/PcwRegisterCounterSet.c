/*
 * XREFs of PcwRegisterCounterSet @ 0x180090C20
 * Callers:
 *     PerfpRegisterCounterSet @ 0x180090908 (PerfpRegisterCounterSet.c)
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwRegisterCounterSet(PVOID OutputBuffer, __int16 *a2, __int64 a3)
{
  __int16 v3; // ax
  int v4; // eax
  unsigned int v5; // ecx
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+32h] [rbp-26h]
  __int16 v9; // [rsp+36h] [rbp-22h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0;
  v9 = 0;
  v3 = *a2;
  v11 = a3;
  v7 = v3;
  v10 = *((_QWORD *)a2 + 1);
  v4 = PcwpSendIoctl(0x224023u, &v7, 0x18u, OutputBuffer, 8u, (__int64)&v12);
  v5 = 0;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v5;
}
