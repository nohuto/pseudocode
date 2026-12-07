/*
 * XREFs of PopCheckShutdownMarker
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExGetFirmwareEnvironmentVariable
 *     PopClearSystemSleepCheckpoint
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceInvalidBootStat
 *     PopReadRegKeyValue
 *     PopReadWheaBootErrorCount
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     RtlCheckSystemBootStatusIntegrity
 *     RtlGetSystemBootStatusEx
 *     ZwQuerySystemInformation
 *     ZwQuerySystemInformationEx
 *     ZwUpdateWnfStateData
 */

char __fastcall PopCheckShutdownMarker(__int64 a1)
{
  __int64 v1; // rax
  char v3; // dl
  NTSTATUS SystemBootStatus; // eax
  int *v5; // r9
  __int64 v6; // r10
  _WNF_STATE_NAME *v7; // r8
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  char v11; // cl
  char result; // al
  char v13; // bl
  __int64 v14; // rcx
  __int64 v15; // rcx
  char Value; // [rsp+48h] [rbp-C0h] BYREF
  char Value_1; // [rsp+49h] [rbp-BFh] BYREF
  bool Value_2; // [rsp+4Ah] [rbp-BEh] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  int v21; // [rsp+54h] [rbp-B4h] BYREF
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-ACh] BYREF
  int v24; // [rsp+60h] [rbp-A8h] BYREF
  int Buffer; // [rsp+64h] [rbp-A4h] BYREF
  ULONG ValueLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  _WNF_STATE_NAME StateName[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  int *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  int *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  __int128 *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  int *v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  int *v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  int *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  char *p_Value_1; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  bool *p_Value_2; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  int v49; // [rsp+148h] [rbp+40h] BYREF
  __int128 *v50; // [rsp+150h] [rbp+48h]
  int v51; // [rsp+158h] [rbp+50h]
  int v52; // [rsp+160h] [rbp+58h]
  __int128 *v53; // [rsp+168h] [rbp+60h]
  int v54; // [rsp+170h] [rbp+68h]
  int v55; // [rsp+178h] [rbp+70h]
  __int128 *v56; // [rsp+180h] [rbp+78h]
  int v57; // [rsp+188h] [rbp+80h]
  int v58; // [rsp+190h] [rbp+88h]
  int *v59; // [rsp+198h] [rbp+90h]
  int v60; // [rsp+1A0h] [rbp+98h]

  v1 = *(_QWORD *)(a1 + 240);
  Value = 0;
  *(_OWORD *)StateName[1].Data = 0LL;
  v3 = *(_BYTE *)(v1 + 132);
  v49 = 14;
  v50 = &PopBsdPhysicalPowerButtonInfo;
  v51 = 64;
  v53 = &PopBsdPowerTransition;
  PopDirtyTransitionDiagInfo = v3 & 1;
  v56 = &PopBsdPowerTransitionExtension;
  v59 = &dword_140E675EC;
  v52 = 7;
  v54 = 32;
  v55 = 16;
  v57 = 32;
  v58 = 11;
  v60 = 4;
  RtlCheckSystemBootStatusIntegrity((__int64)&byte_140E675E1);
  SystemBootStatus = RtlGetSystemBootStatusEx((__int64)&v49, 4u, &StateName[1]);
  if ( SystemBootStatus < 0 )
  {
    v5 = &v49;
    v6 = 4LL;
    v7 = &StateName[1];
    do
    {
      if ( !v7->Data[0] )
      {
        dword_140E675E4 |= 1 << *(_BYTE *)v5;
      }
      v7 = (_WNF_STATE_NAME *)((char *)v7 + 4);
      v5 += 6;
      --v6;
    }
    while ( v6 );
    LOBYTE(v5) = byte_140E675E1;
    PopDiagTraceInvalidBootStat(
      MEMORY[0x7FFE02C4],
      (unsigned int)dword_140E675E4,
      (unsigned int)SystemBootStatus,
      (__int64)v5);
  }
  PopBsdPhysicalPowerButtonInfoAtBoot = PopBsdPhysicalPowerButtonInfo;
  xmmword_140E675A0 = xmmword_140E674A0;
  xmmword_140E675B0 = xmmword_140E674B0;
  xmmword_140E675C0 = xmmword_140E674C0;
  if ( _mm_srli_si128((__m128i)PopBsdPhysicalPowerButtonInfo, 8).m128i_u32[0]
    && (unsigned int)dword_140E07748 > 5
    && tlgKeywordOn((__int64)&dword_140E07748, 0x200000000000LL) )
  {
    v20 = v8;
    v19 = WORD2(v8);
    v31 = &v19;
    v33 = &v20;
    v35 = &xmmword_140E675B0;
    v21 = WORD6(xmmword_140E675B0);
    v37 = &v21;
    v39 = &v22;
    v23 = HIWORD(xmmword_140E675B0);
    v41 = &v23;
    v24 = BYTE6(v8);
    v43 = &v24;
    v22 = v8;
    v10 = HIBYTE(v8);
    v29 = v9;
    Value_1 = v10 & 1;
    Value_2 = (v10 & 2) != 0;
    p_Value_1 = &Value_1;
    v30 = 8LL;
    p_Value_2 = &Value_2;
    v32 = 4LL;
    v34 = 4LL;
    v36 = 8LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    v46 = 1LL;
    v48 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E07748,
      (unsigned __int8 *)&byte_140048BBF,
      0LL,
      0LL,
      0xCu,
      &v28);
  }
  PopBsdPowerTransitionAtBoot = PopBsdPowerTransition;
  xmmword_140E67560 = xmmword_140E67708;
  PopBsdPowerTransitionOnDisk = PopBsdPowerTransition;
  xmmword_140E674E0 = xmmword_140E67708;
  PopBsdPhysicalPowerButtonInfoOnDisk = PopBsdPhysicalPowerButtonInfo;
  xmmword_140E67520 = xmmword_140E674A0;
  xmmword_140E67530 = xmmword_140E674B0;
  xmmword_140E67540 = xmmword_140E674C0;
  PopBsdPowerTransitionExtensionAtBoot = PopBsdPowerTransitionExtension;
  xmmword_140E67580 = xmmword_140E67478;
  PopBsdPowerTransitionExtensionOnDisk = PopBsdPowerTransitionExtension;
  xmmword_140E67500 = xmmword_140E67478;
  if ( (qword_140EFF2D8 & 4) != 0 )
  {
    BYTE8(PopBsdPowerTransitionAtBoot) &= ~1u;
  }
  if ( (PopSimulate & 0x200) != 0 )
  {
    BYTE8(PopBsdPowerTransitionAtBoot) |= 1u;
  }
  v11 = BYTE14(PopBsdPowerTransitionAtBoot) & 0xDF;
  BYTE14(PopBsdPowerTransitionAtBoot) &= ~0x20u;
  if ( DWORD2(PopBsdPhysicalPowerButtonInfoAtBoot) && (HIBYTE(PopBsdPhysicalPowerButtonInfoAtBoot) & 4) != 0 )
  {
    BYTE14(PopBsdPowerTransitionAtBoot) = v11 | 0x20;
    *(_QWORD *)&PopBsdPowerTransitionAtBoot = PopBsdPhysicalPowerButtonInfoAtBoot;
  }
  PopAutoChkCausedReboot = (BYTE14(PopBsdPowerTransition) & 0x10) != 0;
  StateName[0] = (_WNF_STATE_NAME)WNF_PO_PREVIOUS_SHUTDOWN_STATE;
  Buffer = BYTE8(PopBsdPowerTransitionAtBoot) & 1;
  result = ZwUpdateWnfStateData(StateName, &Buffer, 4u, 0LL, 0LL, 0, 0);
  if ( (PopSimulate & 0x400) != 0 )
  {
    WORD6(PopBsdPowerTransitionAtBoot) = 1;
    result = BYTE8(PopBsdPowerTransitionAtBoot) & 0xF | 0x50;
    BYTE8(PopBsdPowerTransitionAtBoot) = result;
  }
  if ( (PopSimulate & 0x20000000) != 0 )
  {
    BYTE8(PopBsdPowerTransitionAtBoot) |= 2u;
    *((_QWORD *)&xmmword_140E67580 + 1) = 1LL;
  }
  if ( (BYTE8(PopBsdPowerTransitionAtBoot) & 1) != 0 )
  {
    ValueLength[0] = 1;
    if ( ExGetFirmwareEnvironmentVariable(
           (PUNICODE_STRING)&PopCheckpointSystemSleepVariable,
           (LPGUID)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
           &Value,
           ValueLength,
           0LL) < 0 )
    {
      v13 = BYTE2(PopBsdPowerTransitionExtensionAtBoot);
      BYTE1(PopBsdPowerTransitionExtensionAtBoot) = BYTE1(PopBsdPowerTransitionExtensionAtBoot) & 0xF3 | 8;
      PopRecordSleepCheckpointSource(2);
    }
    else
    {
      v13 = Value;
      BYTE2(PopBsdPowerTransitionExtensionAtBoot) = Value;
      BYTE1(PopBsdPowerTransitionExtensionAtBoot) = BYTE1(PopBsdPowerTransitionExtensionAtBoot) & 0xF3 | 4;
      PopRecordSleepCheckpoint(Value);
      PopRecordSleepCheckpointSource(1);
      PopClearSystemSleepCheckpoint(1);
    }
    v14 = *(_QWORD *)(a1 + 240);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 280);
      if ( v15 )
      {
        dword_140E675F0 = *(_DWORD *)(v15 + 56);
        qword_140E675F8 = *(_QWORD *)(v15 + 64);
        qword_140E67600 = *(_QWORD *)(v15 + 72);
        qword_140E67608 = *(_QWORD *)(v15 + 80);
        qword_140E67610 = *(_QWORD *)(v15 + 88);
      }
    }
    dword_140E67668 = 0;
    PopReadRegKeyValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl",
      L"CrashDumpEnabled",
      4uLL,
      4,
      &dword_140E67668);
    dword_140E6766C = 0;
    PopReadRegKeyValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl",
      L"FilterPages",
      4uLL,
      4,
      &dword_140E6766C);
    if ( (int)PopReadRegKeyValue(
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump",
                L"Info",
                0x30uLL,
                0,
                &dword_140E67670) >= 0
      && !dword_140E675F0
      && dword_140E67678 )
    {
      dword_140E675F0 = dword_140E67678;
      qword_140E675F8 = qword_140E67680;
      dword_140E67618 = 1;
    }
    dword_140E675E8 = MEMORY[0x7FFE02C4];
    byte_140E67630 = v13;
    qword_140E67638 = (__int64)&PopBsdPhysicalPowerButtonInfoAtBoot;
    qword_140E67620 = (__int64)&PopBsdPowerTransitionAtBoot;
    qword_140E67628 = (__int64)&PopBsdPowerTransitionExtensionAtBoot;
    dword_140E67640 = ExBootAppErrorDiagCode;
    dword_140E67644 = ExBootAppFailureStatus;
    ZwQuerySystemInformation(SystemBootEnvironmentInformation, &unk_140E67648, 0x20u, 0LL);
    dword_140E676A8 = 7;
    qword_140E676B0 = (__int64)&PopFirmwareResetReason;
    if ( ZwQuerySystemInformationEx(SystemWatchdogTimerInformation, &dword_140E676A8, 4u, &dword_140E676A8, 8u, 0LL) >= 0 )
    {
      dword_140E676A0 = dword_140E676AC;
      if ( dword_140E676AC )
      {
        dword_140E676A8 = 8;
        if ( ZwQuerySystemInformationEx(SystemWatchdogTimerInformation, &dword_140E676A8, 4u, &dword_140E676A8, 8u, 0LL) >= 0 )
        {
          dword_140E676A4 = dword_140E676AC;
        }
      }
    }
    PopReadWheaBootErrorCount(&dword_140E676B8);
    return PopDiagTraceDirtyTransition((__int64)&PopDirtyTransitionDiagInfo);
  }
  return result;
}
