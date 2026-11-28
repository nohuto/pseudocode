/*
 * XREFs of PcwSendStatelessNotification @ 0x18009A3D0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwSendStatelessNotification(
        __int16 *a1,
        int a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        PVOID OutputBuffer,
        ULONG a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  int v9; // eax
  _QWORD InputBuffer[2]; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+44h] [rbp-1Ch]
  char v14; // [rsp+48h] [rbp-18h]
  char v15; // [rsp+49h] [rbp-17h]
  __int16 v16; // [rsp+4Ah] [rbp-16h]
  int v17; // [rsp+4Ch] [rbp-14h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  v8 = 0;
  v16 = *a1;
  v18 = *((_QWORD *)a1 + 1);
  v12 = a5;
  InputBuffer[0] = 0LL;
  v15 = 0;
  v17 = 0;
  v13 = a2;
  InputBuffer[1] = a4;
  if ( a3 )
  {
    InputBuffer[0] = *a3;
    v14 = 1;
  }
  else
  {
    v14 = 0;
  }
  v9 = PcwpSendIoctl(0x22403Bu, InputBuffer, 0x28u, OutputBuffer, a7, a8);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}
