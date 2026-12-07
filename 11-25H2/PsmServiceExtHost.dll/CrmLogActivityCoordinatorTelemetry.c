/*
 * XREFs of CrmLogActivityCoordinatorTelemetry
 * Callers:
 *     CrmGlobalsRegistrationRundownHelper
 *     CrmGlobalsRundown
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CrmLogActivityCoordinatorTelemetry(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  const wchar_t *v5; // r10
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  __int64 *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int64 *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 *v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  char *v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int64 *v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  __int64 *v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+128h] [rbp+28h]
  __int64 *v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  __int64 v37; // [rsp+140h] [rbp+40h]
  __int64 v38; // [rsp+148h] [rbp+48h]
  __int64 *v39; // [rsp+150h] [rbp+50h]
  __int64 v40; // [rsp+158h] [rbp+58h]

  if ( (unsigned __int64)(a3 - *a1) >= 0x430E234000LL )
  {
    *a1 = a3;
    v3 = 1;
    if ( (unsigned int)dword_1800E82E8 > 5 && tlgKeywordOn((__int64)&dword_1800E82E8, 0x400000000004LL) )
    {
      tlgCreate1Sz_wchar_t((__int64)v18, v5);
      v7 = *(_QWORD *)(v6 + 56);
      v19 = &v10;
      v11 = *(_QWORD *)(v6 + 80);
      v21 = &v11;
      LODWORD(v8) = *(_DWORD *)(v6 + 104);
      v23 = &v8;
      v12 = *(_QWORD *)(v6 + 72);
      v25 = &v12;
      v13 = *(_QWORD *)(v6 + 96);
      v27 = &v13;
      HIDWORD(v8) = *(_DWORD *)(v6 + 112);
      v29 = (char *)&v8 + 4;
      v14 = *(_QWORD *)(v6 + 64);
      v31 = &v14;
      v15 = *(_QWORD *)(v6 + 88);
      v33 = &v15;
      LODWORD(v9) = *(_DWORD *)(v6 + 108);
      v35 = &v9;
      v37 = v6 + 124;
      v39 = &v16;
      v20 = 8LL;
      v22 = 8LL;
      v24 = 4LL;
      v26 = 8LL;
      v28 = 8LL;
      v30 = 4LL;
      v32 = 8LL;
      v34 = 8LL;
      v36 = 4LL;
      v38 = 8LL;
      v40 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800E82E8,
        byte_1800D18A2,
        0LL,
        0LL,
        0xEu,
        &v17,
        v8,
        v9,
        v7,
        v11,
        v12,
        v13,
        v14,
        v15,
        0x2000000LL);
    }
  }
  else
  {
    return 0;
  }
  return v3;
}
