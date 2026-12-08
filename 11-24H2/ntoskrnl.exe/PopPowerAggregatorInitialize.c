/*
 * XREFs of PopPowerAggregatorInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeInitializeIRTimer
 *     KiInitializeTimer2
 *     memset_0
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopPowerRequestCreateCommon
 *     PoRegisterPowerSettingCallback
 *     wcslen
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerAggregatorInitialize(int a1)
{
  char *v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // r14
  _QWORD *v4; // rax
  size_t v5; // rax
  int Common; // ebx
  _DWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  const wchar_t *v10; // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+B0h] [rbp+38h] BYREF
  int Buffer; // [rsp+B8h] [rbp+40h] BYREF
  int v14; // [rsp+C0h] [rbp+48h] BYREF
  PVOID P; // [rsp+C8h] [rbp+50h] BYREF

  P = 0LL;
  if ( !a1 )
  {
    qword_140F09B88 = 0LL;
    PopPowerAggregatorLock = 0LL;
    PopPowerAggregatorUmpoInitialized = 0;
    memset_0(&PopPowerAggregatorContext, 0, 0x15F8uLL);
    DWORD2(xmmword_140F09BB0) = 1;
    qword_140F0B180 = (__int64)PopPowerAggregatorWorker;
    LODWORD(xmmword_140F09BD8) = 0;
    stru_140F09C00.WorkerRoutine = (void (__fastcall *)(void *))PopPowerAggregatorSessionSwitchWorker;
    qword_140F0B188 = 0LL;
    qword_140F0B170 = 0LL;
    stru_140F09C00.Parameter = 0LL;
    stru_140F09C00.List.Flink = 0LL;
    word_140F09C22 = 0;
    KiInitializeTimer2((unsigned __int64)&unk_140F09C20, (__int64)PopPowerAggregatorSessionSwitchTimerCallback, 0LL, 8);
    word_140F09CA8 = 0;
    qword_140F09CB8 = (__int64)&qword_140F09CB0;
    qword_140F09CB0 = (__int64)&qword_140F09CB0;
    v1 = (char *)&unk_140F09D89;
    byte_140F09CAA = 6;
    v2 = 0LL;
    dword_140F09CAC = 0;
    v3 = 2LL;
    v12 = 131080;
    do
    {
      KeInitializeIRTimer(
        (unsigned __int64)(v1 - 145),
        (__int64)PopPowerAggregatorDozeTimerCallback,
        v2,
        (unsigned __int16 *)&v12,
        2);
      *(_QWORD *)(v1 - 153) = v2;
      *(_QWORD *)(v1 - 161) = PopPowerAggregatorDozeTimerWorker;
      ++v2;
      *(_QWORD *)(v1 - 177) = 0LL;
      v4 = v1 + 7;
      *(_WORD *)(v1 - 1) = 0;
      v1[1] = 6;
      *(_DWORD *)(v1 + 3) = 1;
      *(_QWORD *)(v1 + 15) = v1 + 7;
      v1 += 200;
      *v4 = v4;
      --v3;
    }
    while ( v3 );
    return 0;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 3 )
    {
      Buffer = 1;
      ZwUpdateWnfStateData(&WNF_PO_BLUETOOTH_STANDBY_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
      v14 = 1;
      ZwUpdateWnfStateData(&WNF_PO_STANDBY_AUDIO_POLICY, &v14, 4u, 0LL, 0LL, 0, 0);
    }
    return 0;
  }
  v8[1] = 1;
  v8[0] = 0;
  v9 = 0LL;
  v10 = L"Sleep Idle State Disabled";
  v11 = 0LL;
  v5 = 2 * wcslen(L"Sleep Idle State Disabled");
  if ( v5 >= 0xFFFE )
  {
    LOWORD(v5) = -4;
  }
  LOWORD(v9) = v5;
  WORD1(v9) = v5 + 2;
  Common = PoCaptureReasonContext((__int64)v8, 0, 0LL, 1, 0LL, (__int64 *)&P);
  if ( Common >= 0 )
  {
    Common = PopPowerRequestCreateCommon(P, 1, &PopPowerAggregatorIdleDisabledPowerRequest);
    if ( Common >= 0 )
    {
      Common = PoRegisterPowerSettingCallback(
                 0LL,
                 &GUID_LIDCLOSE_ACTION,
                 (PPOWER_SETTING_CALLBACK)PopPowerAggregatorPowerSettingCallback,
                 0LL,
                 0LL);
      if ( Common < 0 )
      {
        return (unsigned int)Common;
      }
      return 0;
    }
    PoDestroyReasonContext(P);
  }
  return (unsigned int)Common;
}
