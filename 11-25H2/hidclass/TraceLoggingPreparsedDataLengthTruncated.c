/*
 * XREFs of TraceLoggingPreparsedDataLengthTruncated @ 0x1800256A0
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x18003C764 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingPreparsedDataLengthTruncated(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        __int16 a9)
{
  __int16 v10; // r9
  __int64 v11; // r10
  int v12; // r11d
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v18; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v22; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int16 *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int16 *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int16 *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int16 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int16 *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  __int16 *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int16 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int16 *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v11 )
      v13 = *(_WORD *)(v11 + 108);
    else
      v13 = 0;
    v15 = v13;
    v26 = &v15;
    v27 = 2LL;
    if ( v11 )
      v14 = *(_WORD *)(v11 + 110);
    else
      v14 = 0;
    v16 = v14;
    v18 = v10;
    v28 = &v16;
    v29 = 2LL;
    v30 = &v17;
    v17 = a2;
    v32 = &v24;
    v31 = 2LL;
    v34 = &v18;
    v19 = a5;
    v36 = &v19;
    v20 = a6;
    v38 = &v20;
    v21 = a7;
    v40 = &v21;
    v22 = a8;
    v42 = &v22;
    v23 = a9;
    v44 = &v23;
    v24 = v12;
    v33 = 4LL;
    v35 = 2LL;
    v37 = 2LL;
    v39 = 2LL;
    v41 = 2LL;
    v43 = 2LL;
    v45 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CE01, 0LL, 0LL, 0xCu, &v25);
  }
}
