/*
 * XREFs of TlgAggrSoftIoctlInLpeOrMonitorOff @ 0x18001C448
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _tlgWriteAgg @ 0x18001C5F0 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall TlgAggrSoftIoctlInLpeOrMonitorOff(__int64 a1, __int16 a2, __int16 a3, int a4, char a5, char a6)
{
  char v6; // al
  __int16 v7; // ax
  __int16 v8; // ax
  char v9; // [rsp+30h] [rbp-D0h] BYREF
  char v10; // [rsp+31h] [rbp-CFh] BYREF
  char v11; // [rsp+32h] [rbp-CEh] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v14; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int16 *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int16 *v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  char *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  char *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  char *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  __int16 *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int16 *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( (qword_1800310F8 & 0x400000000000LL) == 0 || (v6 = 1, (qword_180031100 & 0x400000000000LL) != qword_180031100) )
      v6 = 0;
    if ( v6 )
    {
      v17 = 1LL;
      v20 = &v17;
      v22 = &v12;
      v24 = &v13;
      v26 = &v16;
      v9 = a5;
      v28 = &v9;
      v10 = a6;
      v30 = &v10;
      v32 = &v11;
      v34 = &v18;
      v21 = 8LL;
      v12 = a2;
      v23 = 2LL;
      v13 = a3;
      v25 = 2LL;
      v16 = a4;
      v27 = 4LL;
      v29 = 1LL;
      v31 = 1LL;
      v11 = 0;
      v33 = 1LL;
      v18 = 0x1000000LL;
      v35 = 8LL;
      if ( a1 )
        v7 = *(_WORD *)(a1 + 108);
      else
        v7 = 0;
      v14 = v7;
      v36 = &v14;
      v37 = 2LL;
      if ( a1 )
        v8 = *(_WORD *)(a1 + 110);
      else
        v8 = 0;
      v15 = v8;
      v39 = 2LL;
      v38 = &v15;
      tlgWriteAgg(a1, (unsigned int)&unk_18002C8B2, a3, 12, (__int64)v19);
    }
  }
}
