/*
 * XREFs of PopSleepstudyStartNextSession
 * Callers:
 *     PopPowerAggregatorActiveToScreenOffStateHandler
 *     PopPowerAggregatorDisplayPoweringOnStateHandler
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeQueryInterruptTimePrecise
 *     KeSetTimer2
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopCalculateIdleInformation
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceSleepStudyStart
 *     PopIdleWakeNotifyModernStandbyEnter
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSetModernStandbyTransitionReason
 *     PopSleepstudyCaptureResiliencyStatistics
 *     PopSleepstudyCaptureSessionStatistics
 *     PopSleepstudySendSessionChangeEvent
 *     PopSleepstudySendWnfNotification
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopTransitionTelemetryOsState
 *     SshNotifySystemSessionChange
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopSleepstudyStartNextSession(int a1, unsigned int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // r13d
  char v5; // r15
  unsigned int v6; // r12d
  bool v7; // r15
  __int64 v8; // rax
  ULONG64 v9; // rax
  ULONG64 v10; // r14
  int v11; // eax
  int v12; // edi
  int v13; // esi
  __int64 v14; // rcx
  __int64 *v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 *v19; // r14
  _QWORD *v20; // rsi
  int v21; // ecx
  char v22; // r15
  int v23; // edi
  __int64 v24; // rcx
  _OWORD *v25; // rax
  __int64 v26; // rdx
  _OWORD *v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int64 v38; // rax
  int v39; // edi
  __int64 v40; // r8
  __int64 *v41; // rcx
  __int64 v42; // rcx
  __int64 *i; // rbx
  char v45; // [rsp+38h] [rbp-D0h]
  char v46; // [rsp+39h] [rbp-CFh]
  char v47; // [rsp+3Ah] [rbp-CEh]
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+48h] [rbp-C0h]
  __int64 *v51; // [rsp+50h] [rbp-B8h]
  _QWORD v52[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v53; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v54; // [rsp+78h] [rbp-90h]
  int v55[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v56; // [rsp+98h] [rbp-70h]
  LARGE_INTEGER v57[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v58[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v59; // [rsp+BCh] [rbp-4Ch]

  v59 = 0;
  memset_0(v58, 0, 0x1ACuLL);
  *(_OWORD *)v55 = 0LL;
  v46 = 0;
  v56 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  PopAcquirePolicyLock();
  v47 = PopLidOpened != 0;
  if ( PopConsoleExternalDisplayConnected )
  {
    v46 = PopUsb4DisplayPresent != 0 ? 3 : 1;
  }
  else
  {
    v45 = 0;
    if ( !PopUsb4DisplayPresent )
    {
      goto LABEL_6;
    }
    v46 = 2;
  }
  v45 = 1;
LABEL_6:
  PopReleasePolicyLock();
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
  v3 = xmmword_140F0C560;
  PopReleaseRwLock((UNICODE_STRING *)&PopCB);
  v4 = v3 >> 4;
  v5 = v3;
  v6 = v3 >> 5;
  v3 >>= 7;
  LOBYTE(v4) = v4 & 1;
  LOBYTE(v3) = v3 & 1;
  LODWORD(v50) = v3;
  LOBYTE(v6) = v6 & 1;
  v7 = (v5 & 0x40) != 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  v52[0] = &byte_140F0B2D0[112 * dword_140F0B2C8];
  v8 = 14LL * (((_BYTE)dword_140F0B2C8 + 1) & 7);
  dword_140F0B2C8 = ((_BYTE)dword_140F0B2C8 + 1) & 7;
  v51 = &PopSleepstudySessionContext[v8 + 26];
  v9 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v57[0].QuadPart = -2500000LL;
  v10 = v9;
  v11 = PopCurrentPowerStatePrecise(v55, v57);
  v12 = v55[2];
  v13 = v55[3];
  LODWORD(QpcTimeStamp) = v11 != 258;
  v14 = v52[0];
  *(_BYTE *)(v52[0] + 58LL) = v47;
  *(_BYTE *)(v14 + 66) = v50;
  *(_BYTE *)(v14 + 60) = v45;
  *(_BYTE *)(v14 + 62) = v46;
  *(_QWORD *)(v14 + 24) = v10;
  *(_DWORD *)(v14 + 36) = a2;
  *(_DWORD *)(v14 + 44) = v13;
  *(_DWORD *)(v14 + 52) = v12;
  *(_BYTE *)(v14 + 63) = v4;
  *(_BYTE *)(v14 + 64) = v6;
  *(_BYTE *)(v14 + 65) = v7;
  memset_0((char *)v51 + 4, 0, 0x6CuLL);
  v15 = v51;
  *(_DWORD *)v51 = a1;
  v16 = (_DWORD *)v52[0];
  v17 = *(_QWORD *)(v52[0] + 8LL);
  v15[2] = v10;
  v18 = v17 + 1;
  v15[1] = v18;
  v19 = v15;
  *((_DWORD *)v15 + 8) = a2;
  *((_DWORD *)v15 + 10) = v13;
  *((_DWORD *)v15 + 12) = v12;
  *((_BYTE *)v15 + 56) = v55[0];
  v20 = v16;
  *((_BYTE *)v15 + 57) = v47;
  *((_BYTE *)v15 + 66) = v50;
  *((_BYTE *)v15 + 59) = v45;
  *((_BYTE *)v15 + 63) = v4;
  *((_BYTE *)v15 + 61) = v46;
  *((_BYTE *)v15 + 64) = v6;
  *((_BYTE *)v15 + 65) = v7;
  v21 = *v16 - 1;
  if ( v21 )
  {
    if ( v21 != 1 )
    {
      v23 = a1;
      v22 = QpcTimeStamp;
      goto LABEL_30;
    }
    PopSleepstudySendWnfNotification(
      (const _WNF_STATE_NAME *)&WNF_PO_SCENARIO_CHANGE,
      (__int128 *)&CPER_EMPTY_GUID,
      v18);
    PopIdleWakeNotifyModernStandbyExit();
    v22 = QpcTimeStamp;
    PopSleepstudyCaptureResiliencyStatistics(v20, (__int64)v55, QpcTimeStamp, 0);
  }
  else
  {
    v22 = QpcTimeStamp;
  }
  v23 = a1;
  if ( SSHSupportIsPlatformAoAc() && (unsigned int)(a1 - 1) > 1 )
  {
    PopTransitionTelemetryOsState(4, 6);
    PopThermalCsExit();
  }
  if ( *(_DWORD *)v20 == 1 )
  {
    PopCalculateIdleInformation((__int64)&v53);
    v20[11] = v54;
    v20[12] = *((_QWORD *)&v53 + 1);
    v20[13] = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  if ( a1 != 2 )
  {
    if ( *(_DWORD *)v20 == 1 )
    {
      ++v19[1];
    }
    if ( ((a1 - 1) & 0xFFFFFFFD) != 0 || (byte_140E27E64 = 1, a1 != 3) )
    {
      if ( a2 >= 0x1000000 || (PopSleepstudyStopReason = 2, (a2 & 0xFFFFFF) != 0x35) )
      {
        PopSleepstudyStopReason = 18;
      }
    }
    else
    {
      PopSleepstudyStopReason = dword_140F0C8F4;
    }
    PopSetModernStandbyTransitionReason(0, a2);
    PopSleepstudyCaptureSessionStatistics(v24, &CPER_EMPTY_GUID, v19[1], (__int64)v55, v58);
    if ( !byte_140F0B218 )
    {
      v25 = &PopWdiScenarioStopEventData;
      v26 = 3LL;
      v27 = v58;
      do
      {
        v28 = v27[1];
        *v25 = *v27;
        v29 = v27[2];
        v25[1] = v28;
        v30 = v27[3];
        v25[2] = v29;
        v31 = v27[4];
        v25[3] = v30;
        v32 = v27[5];
        v25[4] = v31;
        v33 = v27[6];
        v25[5] = v32;
        v34 = v27[7];
        v27 += 8;
        v25[6] = v33;
        v25 += 8;
        *(v25 - 1) = v34;
        --v26;
      }
      while ( v26 );
      v35 = *v27;
      v52[1] = -1LL;
      v36 = v27[1];
      *v25 = v35;
      v52[0] = 0LL;
      v37 = v27[2];
      v25[1] = v36;
      v25[2] = v37;
      KeSetTimer2((__int64)&unk_140F0B220, -50000000LL, 0LL, (__int64)v52);
      v38 = v19[1] - 2;
      byte_140F0B218 = 1;
      qword_140F0B210 = v38;
    }
    PopSleepstudySendWnfNotification(
      (const _WNF_STATE_NAME *)&WNF_PO_UMPO_SCENARIO_CHANGE,
      (__int128 *)&CPER_EMPTY_GUID,
      v19[1]);
  }
LABEL_30:
  PopSleepstudySendSessionChangeEvent((__int64)v20, (__int64)v19);
  SshNotifySystemSessionChange(v23, v19[1]);
  v39 = v23 - 1;
  if ( !v39 )
  {
    if ( SSHSupportIsPlatformAoAc() && (unsigned int)(*(_DWORD *)v20 - 1) > 1 )
    {
      PopTransitionTelemetryOsState(3, 6);
      PopThermalCsEntry(a2 == 23);
    }
    PopCalculateIdleInformation((__int64)&v53);
    v19[9] = v54;
    v19[10] = *((_QWORD *)&v53 + 1);
    PopSetModernStandbyTransitionReason(1, a2);
    PopSleepstudyCaptureSessionStatistics(v42, &GUID_SPM_LOW_POWER_CS, v19[1], (__int64)v55, v58);
    if ( !byte_140F0B218 )
    {
      PopDiagTraceSleepStudyStart(v47);
    }
    v40 = v19[1];
    v41 = &WNF_PO_UMPO_SCENARIO_CHANGE;
    goto LABEL_39;
  }
  if ( v39 == 1 )
  {
    PopCalculateIdleInformation((__int64)&v53);
    v19[9] = v54;
    v19[10] = *((_QWORD *)&v53 + 1);
    PopIdleWakeNotifyModernStandbyEnter();
    PopSleepstudyCaptureResiliencyStatistics(v19, (__int64)v55, v22, 1);
    v40 = v20[1];
    v41 = &WNF_PO_SCENARIO_CHANGE;
LABEL_39:
    PopSleepstudySendWnfNotification((const _WNF_STATE_NAME *)v41, (__int128 *)&GUID_SPM_LOW_POWER_CS, v40);
  }
  for ( i = (__int64 *)PopSleepstudySessionContext[0]; i != PopSleepstudySessionContext; i = (__int64 *)*i )
  {
    guard_dispatch_icall_no_overrides(*(unsigned int *)v19);
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopSleepstudySessionLock);
}
