/*
 * XREFs of StorpTelemetryMarkUnitResponsive
 * Callers:
 *     RaUnitClearUnresponsiveAttribute
 *     RaUnitSetQOSIoctl
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryMarkUnitResponsive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  char v7; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+31h] [rbp-CFh] BYREF
  char v9; // [rsp+32h] [rbp-CEh] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  int *v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  char *v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  char *v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  char *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  int *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  int *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]

  if ( (*(_BYTE *)(a1 + 506) & 2) != 0 && (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x400000000000LL, a3, a1) )
    {
      v6 = *(_QWORD *)(v3 + 24);
      v16 = 16LL;
      v18 = 16LL;
      v15 = v6 + 5064;
      v17 = v5 + 2104;
      v10 = *(_DWORD *)(v6 + 56);
      v19 = &v10;
      v7 = *(_BYTE *)(v5 + 104);
      v21 = &v7;
      v8 = *(_BYTE *)(v5 + 105);
      v23 = &v8;
      v9 = *(_BYTE *)(v5 + 106);
      v25 = &v9;
      v11 = *(_DWORD *)(v5 + 3388);
      v27 = &v11;
      v12 = *(_DWORD *)(v5 + 3376);
      v29 = &v12;
      v13 = *(_DWORD *)(v5 + 3380);
      v31 = &v13;
      v20 = 4LL;
      v22 = 1LL;
      v24 = 1LL;
      v26 = 1LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_1401631FF, v4, v5, 0xBu, &v14);
    }
  }
}
