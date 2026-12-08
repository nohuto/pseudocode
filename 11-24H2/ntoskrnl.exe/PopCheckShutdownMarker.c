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
  int *v4; // r9
  __int64 v5; // r10
  _WNF_STATE_NAME *v6; // r8
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  char v10; // cl
  char result; // al
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // rcx
  char Value; // [rsp+48h] [rbp-C0h] BYREF
  char Value_1; // [rsp+49h] [rbp-BFh] BYREF
  bool Value_2; // [rsp+4Ah] [rbp-BEh] BYREF
  int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  int v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+54h] [rbp-B4h] BYREF
  int v21; // [rsp+58h] [rbp-B0h] BYREF
  int v22; // [rsp+5Ch] [rbp-ACh] BYREF
  int v23; // [rsp+60h] [rbp-A8h] BYREF
  int Buffer; // [rsp+64h] [rbp-A4h] BYREF
  ULONG ValueLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  _WNF_STATE_NAME StateName[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  int *v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  int *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  __int128 *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  int *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  int *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]
  int *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  int *v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  char *p_Value_1; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  bool *p_Value_2; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  int v48; // [rsp+148h] [rbp+40h] BYREF
  __int128 *v49; // [rsp+150h] [rbp+48h]
  int v50; // [rsp+158h] [rbp+50h]
  int v51; // [rsp+160h] [rbp+58h]
  __int128 *v52; // [rsp+168h] [rbp+60h]
  int v53; // [rsp+170h] [rbp+68h]
  int v54; // [rsp+178h] [rbp+70h]
  __int128 *v55; // [rsp+180h] [rbp+78h]
  int v56; // [rsp+188h] [rbp+80h]
  int v57; // [rsp+190h] [rbp+88h]
  int *v58; // [rsp+198h] [rbp+90h]
  int v59; // [rsp+1A0h] [rbp+98h]

  v1 = *(_QWORD *)(a1 + 240);
  Value = 0;
  *(_OWORD *)StateName[1].Data = 0LL;
  v3 = *(_BYTE *)(v1 + 132);
  v48 = 14;
  v49 = &PopBsdPhysicalPowerButtonInfo;
  v50 = 64;
  v52 = &PopBsdPowerTransition;
  PopDirtyTransitionDiagInfo = v3 & 1;
  v55 = &PopBsdPowerTransitionExtension;
  v58 = &dword_140E675EC;
  v51 = 7;
  v53 = 32;
  v54 = 16;
  v56 = 32;
  v57 = 11;
  v59 = 4;
  RtlCheckSystemBootStatusIntegrity((__int64)&byte_140E675E1);
  if ( RtlGetSystemBootStatusEx((__int64)&v48, 4u, &StateName[1]) < 0 )
  {
    v4 = &v48;
    v5 = 4LL;
    v6 = &StateName[1];
    do
    {
      if ( !v6->Data[0] )
      {
        dword_140E675E4 |= 1 << *(_BYTE *)v4;
      }
      v6 = (_WNF_STATE_NAME *)((char *)v6 + 4);
      v4 += 6;
      --v5;
    }
    while ( v5 );
    PopDiagTraceInvalidBootStat(MEMORY[0x7FFE02C4], (unsigned int)dword_140E675E4);
  }
  PopBsdPhysicalPowerButtonInfoAtBoot = PopBsdPhysicalPowerButtonInfo;
  xmmword_140E675A0 = xmmword_140E674A0;
  xmmword_140E675B0 = xmmword_140E674B0;
  xmmword_140E675C0 = xmmword_140E674C0;
  if ( _mm_srli_si128((__m128i)PopBsdPhysicalPowerButtonInfo, 8).m128i_u32[0]
    && (unsigned int)dword_140E07748 > 5
    && tlgKeywordOn((__int64)&dword_140E07748, 0x200000000000LL) )
  {
    v19 = v7;
    v18 = WORD2(v7);
    v30 = &v18;
    v32 = &v19;
    v34 = &xmmword_140E675B0;
    v20 = WORD6(xmmword_140E675B0);
    v36 = &v20;
    v38 = &v21;
    v22 = HIWORD(xmmword_140E675B0);
    v40 = &v22;
    v23 = BYTE6(v7);
    v42 = &v23;
    v21 = v7;
    v9 = HIBYTE(v7);
    v28 = v8;
    Value_1 = v9 & 1;
    Value_2 = (v9 & 2) != 0;
    p_Value_1 = &Value_1;
    v29 = 8LL;
    p_Value_2 = &Value_2;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 8LL;
    v37 = 4LL;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 4LL;
    v45 = 1LL;
    v47 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E07748,
      (unsigned __int8 *)&byte_140048BBF,
      0LL,
      0LL,
      0xCu,
      &v27);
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
  v10 = BYTE14(PopBsdPowerTransitionAtBoot) & 0xDF;
  BYTE14(PopBsdPowerTransitionAtBoot) &= ~0x20u;
  if ( DWORD2(PopBsdPhysicalPowerButtonInfoAtBoot) && (HIBYTE(PopBsdPhysicalPowerButtonInfoAtBoot) & 4) != 0 )
  {
    BYTE14(PopBsdPowerTransitionAtBoot) = v10 | 0x20;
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
      v12 = BYTE2(PopBsdPowerTransitionExtensionAtBoot);
      BYTE1(PopBsdPowerTransitionExtensionAtBoot) = BYTE1(PopBsdPowerTransitionExtensionAtBoot) & 0xF3 | 8;
      PopRecordSleepCheckpointSource(2);
    }
    else
    {
      v12 = Value;
      BYTE2(PopBsdPowerTransitionExtensionAtBoot) = Value;
      BYTE1(PopBsdPowerTransitionExtensionAtBoot) = BYTE1(PopBsdPowerTransitionExtensionAtBoot) & 0xF3 | 4;
      PopRecordSleepCheckpoint(Value);
      PopRecordSleepCheckpointSource(1);
      PopClearSystemSleepCheckpoint(1);
    }
    v13 = *(_QWORD *)(a1 + 240);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 280);
      if ( v14 )
      {
        dword_140E675F0 = *(_DWORD *)(v14 + 56);
        qword_140E675F8 = *(_QWORD *)(v14 + 64);
        qword_140E67600 = *(_QWORD *)(v14 + 72);
        qword_140E67608 = *(_QWORD *)(v14 + 80);
        qword_140E67610 = *(_QWORD *)(v14 + 88);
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
    byte_140E67630 = v12;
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
    return PopDiagTraceDirtyTransition();
  }
  return result;
}
