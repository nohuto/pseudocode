/*
 * XREFs of PcwAddQueryItem @ 0x18009A270
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwAddQueryItem(
        PVOID OutputBuffer,
        __int64 a2,
        char a3,
        __int16 *a4,
        __int16 *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  int v9; // eax
  _BYTE InputBuffer[2]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v12; // [rsp+32h] [rbp-3Eh]
  __int16 v13; // [rsp+34h] [rbp-3Ch]
  __int16 v14; // [rsp+36h] [rbp-3Ah]
  int v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+3Ch] [rbp-34h]
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF

  v8 = 0;
  v21 = a7;
  v20 = a8;
  v15 = a6;
  v12 = *a4;
  v13 = *a5;
  v18 = *((_QWORD *)a4 + 1);
  v19 = *((_QWORD *)a5 + 1);
  v17 = a2;
  InputBuffer[0] = a3;
  InputBuffer[1] = 0;
  v14 = 0;
  v16 = 0;
  v9 = PcwpSendIoctl(0x224007u, InputBuffer, 0x38u, OutputBuffer, 4u, (__int64)&v22);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}
