/*
 * XREFs of PopDiagTraceBatteryTriggerFlags
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopRecalculateCBTriggerLevels
 *     PopResetCBTriggers
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall PopDiagTraceBatteryTriggerFlags(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // edi
  const CHAR *v4; // rbx
  int v5; // r8d
  char v6; // r9
  char v7; // r8
  char v8; // r10
  char v9; // r11
  char v10; // [rsp+38h] [rbp-49h] BYREF
  char v11; // [rsp+39h] [rbp-48h] BYREF
  char v12; // [rsp+3Ah] [rbp-47h] BYREF
  char v13; // [rsp+3Bh] [rbp-46h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  char v15[32]; // [rsp+48h] [rbp-39h] BYREF
  char v16[16]; // [rsp+68h] [rbp-19h] BYREF
  char *v17; // [rsp+78h] [rbp-9h]
  __int64 v18; // [rsp+80h] [rbp-1h]
  char *v19; // [rsp+88h] [rbp+7h]
  __int64 v20; // [rsp+90h] [rbp+Fh]
  char *v21; // [rsp+98h] [rbp+17h]
  __int64 v22; // [rsp+A0h] [rbp+1Fh]
  char *v23; // [rsp+A8h] [rbp+27h]
  __int64 v24; // [rsp+B0h] [rbp+2Fh]
  int *v25; // [rsp+B8h] [rbp+37h]
  __int64 v26; // [rsp+C0h] [rbp+3Fh]

  result = *a1;
  v3 = dword_140F0C70C;
  if ( (unsigned int)result < 4 )
  {
    v4 = IndexToActionName[result];
    if ( (unsigned int)result <= 1 )
    {
      v5 = *(_DWORD *)(a2 + 4);
      if ( v5 != PopBatteryTriggerCachedFlags[result] )
      {
        PopBatteryTriggerCachedFlags[result] = v5;
        if ( (unsigned int)dword_140E07748 > 5 )
        {
          tlgCreate1Sz_char((__int64)v16, v4);
          v10 = v6;
          v17 = &v10;
          v12 = v7;
          v19 = &v11;
          v18 = 1LL;
          v21 = &v12;
          v11 = v8;
          v23 = &v13;
          v20 = 1LL;
          v25 = &v14;
          v22 = 1LL;
          v13 = v9;
          v24 = 1LL;
          v14 = v3;
          v26 = 4LL;
          return tlgWriteTransfer_EtwWriteTransfer(&dword_140E07748, &dword_1400499E4, 0LL, 0LL, 8, v15);
        }
      }
    }
  }
  return result;
}
