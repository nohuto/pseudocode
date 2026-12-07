/*
 * XREFs of NtfsTelemetryDeleteReparse
 * Callers:
 *     NtfsDeleteReparsePoint
 *     NtfsRepairDeleteAttribute
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryDeleteReparse(__int64 a1, int a2)
{
  char result; // al
  __int64 v3; // r9
  int v4; // r10d
  char v5; // r11
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  char *v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int64 *v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  char *v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  __int64 *v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  _DWORD *v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+10h]
  _DWORD v31[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int64 v34; // [rsp+130h] [rbp+30h]
  _DWORD v35[2]; // [rsp+138h] [rbp+38h] BYREF
  char *v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]
  __int64 *v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]
  __int64 *v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]

  result = a2;
  if ( (a2 & 0xFFFF0FFF) == 0x9000001A )
  {
    result = SharedUserData.SystemTime.LowPart;
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8920) > (__int64)xmmword_140099548 )
    {
      *(_QWORD *)(a1 + 8920) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( (unsigned int)dword_1400961B8 > 4 )
      {
        result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
        if ( result )
        {
          v10 = 0x1000000LL;
          v12 = &v10;
          v13 = 8LL;
          v14 = v3 + 7824;
          HIDWORD(v6) = *(_DWORD *)(v3 + 8536);
          v16 = (char *)&v6 + 4;
          v18 = v3 + 8512;
          v20 = v3 + 8528;
          LODWORD(v7) = *(_DWORD *)(v3 + 4);
          v22 = &v7;
          HIDWORD(v7) = *(_DWORD *)(v3 + 24);
          v24 = (char *)&v7 + 4;
          LODWORD(v8) = *(_DWORD *)(v3 + 8952);
          v26 = &v8;
          v28 = v31;
          v30 = *(_QWORD *)(v3 + 6672);
          v31[0] = *(unsigned __int16 *)(v3 + 6664);
          v32 = v35;
          v34 = *(_QWORD *)(v3 + 6688);
          v35[0] = *(unsigned __int16 *)(v3 + 6680);
          HIDWORD(v8) = *(_DWORD *)(v3 + 6660);
          v36 = (char *)&v8 + 4;
          v38 = &v6;
          v40 = &v9;
          v15 = 16LL;
          v17 = 4LL;
          v19 = 16LL;
          v21 = 8LL;
          v23 = 4LL;
          v25 = 4LL;
          v27 = 4LL;
          v29 = 2LL;
          v31[1] = 0;
          v33 = 2LL;
          v35[1] = 0;
          v37 = 4LL;
          LOBYTE(v6) = v5;
          v39 = 1LL;
          LODWORD(v9) = v4;
          v41 = 4LL;
          return tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_1400961B8,
                   byte_140071BD0,
                   0LL,
                   0LL,
                   0x11u,
                   &v11,
                   v6,
                   v7,
                   v8,
                   v9,
                   0x1000000LL);
        }
      }
    }
  }
  return result;
}
