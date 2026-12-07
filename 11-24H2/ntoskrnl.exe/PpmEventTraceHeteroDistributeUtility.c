/*
 * XREFs of PpmEventTraceHeteroDistributeUtility
 * Callers:
 *     PpmHeteroDistributeUtility
 *     PpmHeteroDistributeUtilityEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventTraceHeteroDistributeUtilityEx
 */

void __fastcall PpmEventTraceHeteroDistributeUtility(__int64 a1, char a2, char a3)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp+7h] BYREF
  __int64 v5; // [rsp+58h] [rbp+17h]
  int v6; // [rsp+60h] [rbp+1Fh]
  int v7; // [rsp+64h] [rbp+23h]
  char *v8; // [rsp+68h] [rbp+27h]
  int v9; // [rsp+70h] [rbp+2Fh]
  int v10; // [rsp+74h] [rbp+33h]
  char *v11; // [rsp+78h] [rbp+37h]
  int v12; // [rsp+80h] [rbp+3Fh]
  int v13; // [rsp+84h] [rbp+43h]
  char v14; // [rsp+B0h] [rbp+6Fh] BYREF
  char v15; // [rsp+B8h] [rbp+77h] BYREF

  v15 = a3;
  v14 = a2;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    PpmEventTraceHeteroDistributeUtilityEx(a1, v14, v15);
  }
  else if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HETERO_DISTRIBUTE_UTILITY_V0) )
    {
      UserData.Reserved = 0;
      v7 = 0;
      v10 = 0;
      v13 = 0;
      UserData.Ptr = a1 + 4;
      v9 = 1;
      v5 = a1 + 16;
      v8 = &v14;
      v11 = &v15;
      v12 = 1;
      UserData.Size = 2;
      v6 = 8;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_HETERO_DISTRIBUTE_UTILITY_V0, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    }
  }
}
