/*
 * XREFs of NtfsTelemetryDismountBegin
 * Callers:
 *     NtfsDismountVolume
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NtfsTelemetryDismountBegin(
        __int128 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6)
{
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // [rsp+30h] [rbp-79h] BYREF
  __int64 v10; // [rsp+38h] [rbp-71h] BYREF
  __int128 v11; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-39h]
  int v14; // [rsp+78h] [rbp-31h]
  int v15; // [rsp+7Ch] [rbp-2Dh]
  __int128 *v16; // [rsp+80h] [rbp-29h]
  int v17; // [rsp+88h] [rbp-21h]
  int v18; // [rsp+8Ch] [rbp-1Dh]
  __int64 v19; // [rsp+90h] [rbp-19h]
  int v20; // [rsp+98h] [rbp-11h]
  int v21; // [rsp+9Ch] [rbp-Dh]
  __int64 v22; // [rsp+A0h] [rbp-9h]
  int v23; // [rsp+A8h] [rbp-1h]
  int v24; // [rsp+ACh] [rbp+3h]
  __int64 v25; // [rsp+B0h] [rbp+7h]
  int v26; // [rsp+B8h] [rbp+Fh]
  int v27; // [rsp+BCh] [rbp+13h]
  __int64 *v28; // [rsp+C0h] [rbp+17h]
  int v29; // [rsp+C8h] [rbp+1Fh]
  int v30; // [rsp+CCh] [rbp+23h]
  char *v31; // [rsp+D0h] [rbp+27h]
  int v32; // [rsp+D8h] [rbp+2Fh]
  int v33; // [rsp+DCh] [rbp+33h]

  v11 = 0LL;
  if ( a1 && *a1 )
  {
    v11 = **a1;
  }
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v13 = &v10;
      v16 = &v11;
      v17 = 16;
      v20 = 16;
      v23 = 16;
      LODWORD(v9) = a5;
      v28 = &v9;
      HIDWORD(v9) = a6;
      v31 = (char *)&v9 + 4;
      v14 = 8;
      v25 = v6;
      v26 = 8;
      v29 = 4;
      v32 = 4;
      v19 = v8;
      v22 = v7;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074C7B,
        0LL,
        0LL,
        9u,
        &v12,
        v9,
        0x1000000LL,
        v11);
    }
  }
}
