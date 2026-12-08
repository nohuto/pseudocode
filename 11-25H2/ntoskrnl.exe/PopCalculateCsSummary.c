/*
 * XREFs of PopCalculateCsSummary
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopBatteryCapacityToRate
 *     PopBatteryGetEnergyDrainFromDischage
 *     PopCalculateIdleInformation
 *     PopCalculateTotalHwDripsResidency
 *     PopCurrentPowerState
 *     PopMeasureEnergyChange
 *     PopQueryInputSuppressionCount
 *     PopQueryPowerButtonSuppressionCount
 *     PpmConvertTimeTo
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopCalculateCsSummary(__int64 a1, int a2)
{
  ULONGLONG InterruptTimePrecise; // rbx
  unsigned __int64 v5; // r14
  unsigned int EnergyDrainFromDischage; // eax
  unsigned __int64 v7; // rax
  int v8; // r13d
  ULONG v9; // ecx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  ULONGLONG v13; // rbx
  KIRQL v14; // al
  int v15; // ebx
  char v16; // r10
  int v17; // ecx
  __int128 v18; // xmm0
  char v19; // al
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  int v23; // edx
  KIRQL v24; // al
  int v25; // [rsp+20h] [rbp-89h]
  __int64 v26; // [rsp+28h] [rbp-81h]
  ULONGLONG v27; // [rsp+28h] [rbp-81h]
  __int128 v28; // [rsp+30h] [rbp-79h] BYREF
  __int64 v29; // [rsp+40h] [rbp-69h]
  unsigned __int64 v30; // [rsp+48h] [rbp-61h]
  ULONGLONG v31; // [rsp+50h] [rbp-59h]
  ULONGLONG v32; // [rsp+58h] [rbp-51h]
  ULONGLONG v33; // [rsp+60h] [rbp-49h]
  unsigned __int64 v34; // [rsp+68h] [rbp-41h]
  __int64 v35; // [rsp+70h] [rbp-39h]
  unsigned __int64 v36; // [rsp+78h] [rbp-31h]
  __int128 v37; // [rsp+80h] [rbp-29h] BYREF
  __int128 v38; // [rsp+90h] [rbp-19h]
  _OWORD v39[6]; // [rsp+A0h] [rbp-9h] BYREF
  int v40; // [rsp+110h] [rbp+67h]
  int v41; // [rsp+118h] [rbp+6Fh] BYREF
  int v42; // [rsp+120h] [rbp+77h]
  LARGE_INTEGER PerformanceCounter; // [rsp+128h] [rbp+7Fh] BYREF

  DWORD2(v28) = 0;
  *(_QWORD *)&v28 = 0LL;
  memset(v39, 0, 32);
  v37 = 0LL;
  v38 = 0LL;
  PopCalculateIdleInformation((__int64)&v37);
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v5 = (InterruptTimePrecise - qword_140E27E88) / 0xA;
  PopCurrentPowerState(v39);
  if ( v5 )
  {
    EnergyDrainFromDischage = PopBatteryGetEnergyDrainFromDischage(PopCsConsumption, HIDWORD(v39[0]));
    v40 = PopBatteryCapacityToRate(EnergyDrainFromDischage, v5);
  }
  else
  {
    v40 = 0;
  }
  v7 = PopMeasureEnergyChange((__int64)&v28, (__int64)&CsSessionEnergyCounter);
  v8 = HIDWORD(xmmword_140F0C5B0);
  if ( HIDWORD(xmmword_140F0C5B0) )
  {
    LODWORD(v7) = (unsigned int)(100 * xmmword_140F0C5C0) / HIDWORD(xmmword_140F0C5B0);
  }
  else
  {
    LOBYTE(v7) = 0;
  }
  v9 = 0;
  if ( (xmmword_140F0C5B0 & 0x40000000) == 0 )
  {
    v9 = xmmword_140F0C5C0;
  }
  v42 = v7;
  v29 = *((_QWORD *)&v37 + 1) - qword_140E27E90;
  PerformanceCounter.LowPart = v9;
  v25 = DWORD2(v38) - dword_140E27EA0;
  v35 = PopCalculateTotalHwDripsResidency(qword_140E27F28, v38, v5);
  v10 = v5 + qword_140E27E98 - v37;
  v36 = (KiAccumulatedDeepSleepTimerRebasing - qword_140E27EA8) / 0xAuLL;
  v11 = _InterlockedExchangeAdd64(&qword_140E28000, 0LL);
  if ( v11 )
  {
    v11 = (v11 - qword_140E27E88) / 0xA;
  }
  v26 = qword_140E27EC8;
  v27 = v26 - PpmConvertTimeTo(qword_140E27EB8, 0xF4240uLL);
  v12 = qword_140E27ED8;
  v34 = v5 - qword_140E27EC8;
  if ( qword_140E27ED0 )
  {
    if ( qword_140E27E88 <= (unsigned __int64)qword_140E27ED0 )
    {
      v13 = InterruptTimePrecise - qword_140E27ED0;
    }
    else
    {
      v13 = InterruptTimePrecise - qword_140E27E88;
    }
    v12 = v13 + qword_140E27ED8;
  }
  v30 = v12 / 0xA;
  v31 = PpmConvertTimeTo(qword_140E27EE8, 0xF4240uLL);
  v32 = PpmConvertTimeTo(qword_140E27EF8, 0xF4240uLL);
  v33 = PpmConvertTimeTo(qword_140E27F10, 0xF4240uLL);
  v14 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
  v15 = dword_140E0B8F0;
  KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v14);
  v41 = 0;
  PopQueryInputSuppressionCount(&v41);
  v41 = 0;
  PopQueryPowerButtonSuppressionCount(&v41);
  v17 = v41 - dword_140E27F94;
  v18 = v28;
  *(_DWORD *)a1 = v40;
  *(_DWORD *)(a1 + 28) = PerformanceCounter.LowPart;
  *(_QWORD *)(a1 + 40) = v29;
  *(_DWORD *)(a1 + 56) = v25;
  *(_QWORD *)(a1 + 72) = v27;
  *(_QWORD *)(a1 + 88) = v30;
  *(_QWORD *)(a1 + 96) = v31;
  *(_QWORD *)(a1 + 104) = v32;
  *(_QWORD *)(a1 + 392) = v33;
  *(_QWORD *)(a1 + 80) = v34;
  *(_QWORD *)(a1 + 144) = v35;
  *(_OWORD *)(a1 + 8) = v18;
  *(_DWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 32) = v5;
  *(_QWORD *)(a1 + 48) = v10;
  *(_QWORD *)(a1 + 64) = v11;
  *(_DWORD *)(a1 + 128) = v15;
  *(_DWORD *)(a1 + 132) = a2;
  *(_DWORD *)(a1 + 120) = dword_140E27EA4;
  *(_QWORD *)(a1 + 112) = v36;
  v19 = 2 * v42;
  *(_QWORD *)(a1 + 152) = v20;
  *(_QWORD *)(a1 + 160) = v21;
  *(_BYTE *)(a1 + 136) = v19 | v16 & 1;
  *(_BYTE *)(a1 + 137) = HIBYTE(word_140E27F58);
  *(_DWORD *)(a1 + 176) = dword_140E27F40;
  *(_DWORD *)(a1 + 180) = dword_140E27F44;
  *(_BYTE *)(a1 + 184) = byte_140E27F48;
  *(_DWORD *)(a1 + 188) = dword_140E27F4C;
  *(_DWORD *)(a1 + 192) = dword_140E27F50;
  *(_DWORD *)(a1 + 196) = dword_140E27F54;
  *(_DWORD *)(a1 + 200) = dword_140E27F5C;
  *(_DWORD *)(a1 + 204) = dword_140E27F60;
  *(_BYTE *)(a1 + 208) = byte_140E27F64;
  *(_DWORD *)(a1 + 212) = HIDWORD(v39[0]);
  *(_DWORD *)(a1 + 216) = DWORD2(v39[0]);
  *(_BYTE *)(a1 + 224) = byte_140E27F6C;
  *(_BYTE *)(a1 + 225) = byte_140E27F6D;
  *(_DWORD *)(a1 + 228) = dword_140E27F70;
  v22 = dword_140E27F74;
  *(_DWORD *)(a1 + 344) = v17;
  *(_DWORD *)(a1 + 232) = v22;
  *(_DWORD *)(a1 + 240) = v23;
  *(_QWORD *)(a1 + 248) = qword_140E27F18;
  *(_QWORD *)(a1 + 256) = qword_140E27F20;
  *(_DWORD *)(a1 + 236) = dword_140E27F98;
  *(_DWORD *)(a1 + 348) = dword_140E27F9C;
  *(_DWORD *)(a1 + 352) = dword_140E27FA0;
  *(_QWORD *)(a1 + 360) = qword_140E27FA8;
  *(_DWORD *)(a1 + 368) = dword_140E27FB0;
  *(_QWORD *)(a1 + 376) = qword_140E27FB8;
  *(_DWORD *)(a1 + 384) = dword_140E27FC0;
  v24 = KeAcquireSpinLockRaiseToDpc(&qword_140F0C0D8);
  *(_QWORD *)(a1 + 272) = qword_140F0C0C8;
  *(_QWORD *)(a1 + 264) = qword_140F0C0D0;
  *(_QWORD *)(a1 + 280) = PopDisplayOnPerformance;
  KeReleaseSpinLock(&qword_140F0C0D8, v24);
}
