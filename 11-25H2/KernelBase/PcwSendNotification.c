/*
 * XREFs of PcwSendNotification @ 0x18009A460
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwSendNotification(
        __int64 a1,
        int a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        PVOID OutputBuffer,
        ULONG a7,
        __int64 a8)
{
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  char v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+51h] [rbp-Fh]
  __int16 v14; // [rsp+55h] [rbp-Bh]
  char v15; // [rsp+57h] [rbp-9h]

  InputBuffer[0] = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  InputBuffer[1] = a1;
  v11 = a2;
  InputBuffer[2] = a4;
  v10 = a5;
  if ( a3 )
  {
    InputBuffer[0] = *a3;
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  return PcwpSendIoctl(0x224037u, InputBuffer, 0x28u, OutputBuffer, a7, a8);
}
