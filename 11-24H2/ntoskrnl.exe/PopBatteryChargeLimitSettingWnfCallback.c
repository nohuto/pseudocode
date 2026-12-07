/*
 * XREFs of PopBatteryChargeLimitSettingWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     PopBatteryQueueWork
 */

__int64 __fastcall PopBatteryChargeLimitSettingWnfCallback(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // r8
  unsigned int v4; // [rsp+30h] [rbp-59h] BYREF
  int v5; // [rsp+38h] [rbp-51h] BYREF
  int v6; // [rsp+40h] [rbp-49h] BYREF
  __int64 v7; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-39h]
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+60h] [rbp-29h] BYREF
  unsigned int *v10; // [rsp+80h] [rbp-9h]
  __int64 v11; // [rsp+88h] [rbp-1h]
  int *v12; // [rsp+90h] [rbp+7h]
  __int64 v13; // [rsp+98h] [rbp+Fh]
  int *v14; // [rsp+A0h] [rbp+17h]
  __int64 v15; // [rsp+A8h] [rbp+1Fh]
  __int64 *v16; // [rsp+B0h] [rbp+27h]
  __int64 v17; // [rsp+B8h] [rbp+2Fh]

  v4 = 12;
  v7 = 0LL;
  v8 = 0;
  v1 = ExQueryWnfStateData(a1, &v5, &v7, &v4);
  if ( v1 >= 0 && v4 == 12 )
  {
    _InterlockedExchange64(
      &PopBatteryChargeLimitState,
      (HIBYTE(v7) != 0 ? 8 : 0) | (BYTE6(v7) != 0 ? 4 : 0) | (BYTE5(v7) != 0 ? 2 : 0) | (BYTE4(v7) != 0) | ((unsigned __int64)v8 << 32));
    PopBatteryQueueWork(0x100u);
  }
  _InterlockedCompareExchange64(&PopBatteryChargeLimitState, 0LL, 0LL);
  if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
  {
    v4 = v2;
    v10 = &v4;
    v12 = &v6;
    v6 = HIDWORD(v2);
    v14 = &v5;
    v11 = 4LL;
    v16 = &v7;
    v13 = 4LL;
    v5 = v1;
    v15 = 4LL;
    v7 = 0x1000000LL;
    v17 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07748, (unsigned __int8 *)byte_14004C7C8, 0LL, 0LL, 6u, &v9);
  }
  return (unsigned int)v1;
}
