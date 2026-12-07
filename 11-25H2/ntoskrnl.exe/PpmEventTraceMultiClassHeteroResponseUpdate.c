/*
 * XREFs of PpmEventTraceMultiClassHeteroResponseUpdate
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmCheckComputeMultiClassHeteroResponseEx
 *     PpmHeteroComputeMultiClassUnparkCount
 *     PpmHeteroComputeMultiClassUnparkCountEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventTraceMultiClassHeteroResponseUpdateEx
 */

BOOLEAN __fastcall PpmEventTraceMultiClassHeteroResponseUpdate(__int64 a1, char *a2, __int64 a3)
{
  BOOLEAN result; // al
  char v5; // [rsp+40h] [rbp-29h] BYREF
  char v6; // [rsp+48h] [rbp-21h] BYREF
  BOOLEAN v7; // [rsp+49h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  char *v10; // [rsp+70h] [rbp+7h]
  int v11; // [rsp+78h] [rbp+Fh]
  int v12; // [rsp+7Ch] [rbp+13h]
  BOOLEAN *v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]
  _BYTE *v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]
  int v18; // [rsp+9Ch] [rbp+33h]
  __int64 *v19; // [rsp+A0h] [rbp+37h]
  int v20; // [rsp+A8h] [rbp+3Fh]
  int v21; // [rsp+ACh] [rbp+43h]

  v5 = a1;
  v8 = a3;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    return PpmEventTraceMultiClassHeteroResponseUpdateEx(v5, (__int64)a2, v8);
  }
  v6 = *a2;
  result = a2[6];
  v7 = result;
  if ( PpmEtwRegistered )
  {
    result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_MULTI_CLASS_HETERO_RESPONSE_UPDATE_V0);
    if ( result )
    {
      UserData.Reserved = 0;
      v12 = 0;
      v15 = 0;
      v18 = 0;
      v21 = 0;
      UserData.Ptr = (ULONGLONG)&v5;
      v10 = &v6;
      v13 = &v7;
      v16 = a2 + 16;
      UserData.Size = 1;
      v11 = 1;
      v14 = 1;
      v19 = &v8;
      v17 = 8;
      v20 = 8;
      return EtwWriteEx(PpmEtwHandle, &PPM_ETW_MULTI_CLASS_HETERO_RESPONSE_UPDATE_V0, 0LL, 0, 0LL, 0LL, 5u, &UserData);
    }
  }
  return result;
}
