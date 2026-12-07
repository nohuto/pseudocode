/*
 * XREFs of HalpTscDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerRegister
 *     HalpTscGetAttributes
 *     HalSocRequestApi
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 HalpTscDiscover()
{
  int v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int128 v9; // [rsp+30h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v11[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall *v12)(); // [rsp+58h] [rbp-31h]
  __int64 (__fastcall *v13)(__int64, __int64); // [rsp+60h] [rbp-29h]
  int *v14; // [rsp+A8h] [rbp+1Fh]
  int v15; // [rsp+B0h] [rbp+27h]
  int v16; // [rsp+B4h] [rbp+2Bh]
  __int64 v17; // [rsp+B8h] [rbp+2Fh]
  int v18; // [rsp+C4h] [rbp+3Bh]
  int v19; // [rsp+D8h] [rbp+4Fh]
  char v20; // [rsp+F0h] [rbp+67h] BYREF
  int v21; // [rsp+F8h] [rbp+6Fh] BYREF

  v21 = 0;
  v20 = 0;
  v9 = 0LL;
  DestinationString = 0LL;
  memset_0(v11, 0, 0x90uLL);
  v17 = 0LL;
  v14 = &v21;
  v11[1] = 144;
  v0 = 7;
  v11[0] = 1;
  v16 = 64;
  v19 = 5;
  v15 = 4;
  if ( (int)HalSocRequestApi(v1, 0LL, 6, 0x10u, &v9) >= 0 )
  {
    v3 = guard_dispatch_icall_no_overrides(v2);
    v4 = 0LL;
    if ( v3 )
    {
      v4 = v3;
    }
    v17 = v4;
  }
  if ( (int)HalpTscGetAttributes(&HalpTscPerformanceStateInvariant, &HalpTscIdleStateInvariant, &v20) < 0 )
  {
    v0 = 24583;
LABEL_11:
    v18 = v0;
    goto LABEL_12;
  }
  if ( !HalpTscPerformanceStateInvariant )
  {
    v0 = 8199;
  }
  v18 = v0;
  if ( !HalpTscIdleStateInvariant )
  {
    v0 |= 0x4000u;
    goto LABEL_11;
  }
LABEL_12:
  v12 = HalpTscInitialize;
  if ( v20 )
  {
    v5 = HalpTscQueryCounterOrdered;
    v18 = v0 | 0x1000000;
  }
  else
  {
    v5 = (__int64 (__fastcall *)(__int64, __int64))HalpTscQueryCounter;
  }
  v13 = v5;
  RtlInitUnicodeString(&DestinationString, L"VEN_vvvv&DEV_dddd&SUBVEN_ssss&SUBDEV_yyyy&REV_rrrr&INST_iiii&UID_uuuuuuuu");
  HalpTimerRegister((__int64)v11, &DestinationString, v6, v7);
  return 0LL;
}
