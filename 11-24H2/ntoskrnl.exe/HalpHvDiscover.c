/*
 * XREFs of HalpHvDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     HalpTimerRegister
 *     HalQueryMaximumProcessorCount
 *     HalSocRequestApi
 *     HalSocRequestConfigurationData
 *     memset_0
 */

__int64 __fastcall HalpHvDiscover(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int MaximumProcessorCount; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h]
  __int64 (__fastcall *v14)(); // [rsp+38h] [rbp-31h]
  __int64 (__fastcall *v15)(__int64, __int64); // [rsp+40h] [rbp-29h]
  __int64 (__fastcall *v16)(__int64); // [rsp+48h] [rbp-21h]
  __int64 (__fastcall *v17)(__int64, __int64, unsigned __int64); // [rsp+50h] [rbp-19h]
  unsigned __int64 (__fastcall *v18)(__int64); // [rsp+58h] [rbp-11h]
  __int64 (__fastcall *v19)(); // [rsp+78h] [rbp+Fh]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+94h] [rbp+2Bh]
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  int v24; // [rsp+A4h] [rbp+3Bh]
  int v25; // [rsp+B8h] [rbp+4Fh]
  char v26; // [rsp+D0h] [rbp+67h] BYREF

  v26 = 0;
  if ( (int)HalSocRequestApi(a1, (__int64)HalpHvCounterUpdateCallback, 3, 8u, &HalpHvTimerApi) >= 0 )
  {
    memset_0(&v12, 0, 0x90uLL);
    v12 = 1;
    v14 = (__int64 (__fastcall *)())PdcCreateWatchdogAroundClientCall;
    v13 = 144;
    v15 = HalpHvCounterQueryCounter;
    v22 = 64;
    v25 = 8;
    v24 = 2;
    v23 = 10000000LL;
    HalpTimerRegister((__int64)&v12, 0LL, v2, v3);
  }
  if ( (int)HalSocRequestConfigurationData(3, v1, &v26) >= 0 && v26 )
  {
    memset_0(&v12, 0, 0x90uLL);
    v20 = 0LL;
    v12 = 1;
    v13 = 144;
    MaximumProcessorCount = HalQueryMaximumProcessorCount(v5, v4, v6, v7);
    v22 = 64;
    v23 = 10000000LL;
    v25 = 8;
    v24 = 34913;
    v14 = HalpHvTimerInitialize;
    v15 = HalpHvCounterQueryCounter;
    v19 = HalpHvTimerSetInterruptVector;
    v17 = HalpHvTimerArm;
    v16 = HalpHvTimerAcknowledgeInterrupt;
    v21 = 24 * MaximumProcessorCount;
    v18 = HalpHvTimerStop;
    HalpTimerRegister((__int64)&v12, 0LL, v9, v10);
  }
  return 0LL;
}
