/*
 * XREFs of PcwRegisterCounterSet @ 0x18009BB80
 * Callers:
 *     PerfpRegisterCounterSet @ 0x18009B878 (PerfpRegisterCounterSet.c)
 * Callees:
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwRegisterCounterSet(PVOID OutputBuffer, __int16 *a2, __int64 a3)
{
  __int16 v3; // ax
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+32h] [rbp-26h]
  __int16 v9; // [rsp+36h] [rbp-22h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = 0;
  v8 = 0;
  v9 = 0;
  v11 = a3;
  v7 = v3;
  v10 = *((_QWORD *)a2 + 1);
  v5 = PcwpSendIoctl(0x224023u, &v7, 0x18u, OutputBuffer, 8u, &v12);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v4;
}
