/*
 * XREFs of PopBatteryPublishChargeLimitStatus
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopBatteryPublishChargeLimitStatus(int a1, int a2)
{
  unsigned int updated; // ebx
  int v6; // [rsp+48h] [rbp-49h] BYREF
  int v7; // [rsp+4Ch] [rbp-45h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-41h] BYREF
  __int64 v9; // [rsp+58h] [rbp-39h] BYREF
  __int16 Buffer; // [rsp+60h] [rbp-31h] BYREF
  bool v11; // [rsp+62h] [rbp-2Fh]
  char v12; // [rsp+63h] [rbp-2Eh]
  bool v13; // [rsp+64h] [rbp-2Dh]
  bool v14; // [rsp+65h] [rbp-2Ch]
  bool v15; // [rsp+66h] [rbp-2Bh]
  bool v16; // [rsp+67h] [rbp-2Ah]
  int v17; // [rsp+68h] [rbp-29h]
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+78h] [rbp-19h] BYREF
  int *v19; // [rsp+98h] [rbp+7h]
  int v20; // [rsp+A0h] [rbp+Fh]
  int v21; // [rsp+A4h] [rbp+13h]
  int *v22; // [rsp+A8h] [rbp+17h]
  int v23; // [rsp+B0h] [rbp+1Fh]
  int v24; // [rsp+B4h] [rbp+23h]
  unsigned int *v25; // [rsp+B8h] [rbp+27h]
  int v26; // [rsp+C0h] [rbp+2Fh]
  int v27; // [rsp+C4h] [rbp+33h]
  __int64 *v28; // [rsp+C8h] [rbp+37h]
  int v29; // [rsp+D0h] [rbp+3Fh]
  int v30; // [rsp+D4h] [rbp+43h]

  v17 = a2;
  v12 = a1 & 1;
  Buffer = 1;
  v13 = (a1 & 2) != 0;
  v14 = (a1 & 4) != 0;
  v16 = (a1 & 0x10) != 0;
  v15 = (a1 & 8) != 0;
  v11 = (a1 & 0x20) != 0;
  updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMIT_STATUS, &Buffer, 0xCu, 0LL, 0LL, 0, 0);
  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v19 = &v6;
    v20 = 4;
    v22 = &v7;
    v25 = &v8;
    v28 = &v9;
    v23 = 4;
    v26 = 4;
    v6 = a1;
    v7 = a2;
    v8 = updated;
    v9 = 0x1000000LL;
    v29 = 8;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E07710,
      (unsigned __int8 *)&dword_14004DFB4,
      0LL,
      0LL,
      6u,
      &v18);
  }
  return updated;
}
