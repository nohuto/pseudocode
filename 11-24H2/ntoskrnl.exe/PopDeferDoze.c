/*
 * XREFs of PopDeferDoze
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 *     PopDiagTraceDozeDeferralDecision
 *     PopIsDozeSupported
 *     PopIsWakeTimerImmanent
 *     PopPrintEx
 *     PopQueryPowerSettingUlong
 */

unsigned __int8 __fastcall PopDeferDoze(int a1, int a2, _BYTE *a3)
{
  int v3; // ebx
  unsigned __int8 v4; // di
  char IsDozeSupported; // al
  int v9; // r9d
  int v10; // edx
  int v11; // r12d
  int v12; // eax
  int v13; // ebx
  bool IsWakeTimerImmanent; // al
  int v15; // ecx
  int v16; // esi
  PVOID v17; // rbx
  PVOID P; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  P = 0LL;
  v3 = 0;
  v20 = 0;
  v21 = 0;
  v4 = 0;
  v22 = 0LL;
  IsDozeSupported = PopIsDozeSupported(&PopCapabilities);
  v10 = v9 | 0x10;
  if ( IsDozeSupported )
  {
    v10 = v9;
  }
  v11 = v10 | 0x20;
  if ( *((_DWORD *)PopPolicy + 22) )
  {
    v11 = v10;
  }
  if ( PopQueryPowerSettingUlong(&GUID_LEGACY_RTC_MITIGATION, &v20, &v21) )
  {
    v3 = v20;
    if ( !*a3 )
    {
      v3 = v21;
    }
  }
  v12 = v11 | 0x40;
  if ( v3 )
  {
    v12 = v11;
  }
  v13 = v12;
  if ( a3[3] && *a3 && v20 == 1 && !v21 )
  {
    v13 = v12 | 0x100;
  }
  IsWakeTimerImmanent = PopIsWakeTimerImmanent(
                          *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
                          a1,
                          a2,
                          (unsigned __int64 *)&v22,
                          (unsigned __int64 **)&P);
  v15 = v13 | 0x80;
  if ( IsWakeTimerImmanent )
  {
    v15 = v13;
  }
  v16 = v15 & ~PopDozeDeferralChecksToIgnore;
  if ( !v16 )
  {
    v4 = 1;
    PopPrintEx(3, (int)"Deferring doze to S4\n");
  }
  v17 = P;
  PopDiagTraceDozeDeferralDecision(v4, v16, (__int64)P, *(__int64 *)&SharedUserData.InterruptTime.LowPart, v22, a1, a2);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'SWrT');
  }
  return v4;
}
