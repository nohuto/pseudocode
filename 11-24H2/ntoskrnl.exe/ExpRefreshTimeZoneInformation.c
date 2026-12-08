/*
 * XREFs of ExpRefreshTimeZoneInformation
 * Callers:
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     ExpTimeZoneInitSiloState
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     EtwTraceTimeZoneBiasChange
 *     EtwTraceTimeZoneInformationRefresh
 *     ExLocalTimeToSystemTime
 *     ExpInitializeTimeZoneInformation
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationQueryFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     ExpReadSiloTimeZoneMarker
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     KeCancelTimer
 *     KiSetTimerEx
 *     memset_0
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCutoverTimeToSystemTime
 *     RtlGetPersistedStateLocation
 *     RtlpCheckDynamicTimeZoneInformation
 *     RtlpGetRegistryHandle
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlpSetTimeZoneInformationWorker
 *     RtlpUpdateDynamicTimeZones
 *     RtlSetActiveTimeBias
 *     RtlSetSystemGlobalData
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

char __fastcall ExpRefreshTimeZoneInformation(char a1)
{
  bool v2; // r13
  char v3; // r12
  _EJOB *v4; // rdi
  PESILO CurrentServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r14
  int TimeZoneInformationWorker; // ebx
  BOOLEAN v12; // r9
  bool SiloTimeZoneMarker; // al
  wchar_t *v14; // rcx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  char v18; // r9
  int v19; // ecx
  LARGE_INTEGER v21; // rbx
  int RegistryHandle; // edi
  int v23; // edi
  BOOLEAN v24; // r9
  LARGE_INTEGER v25; // rdi
  LARGE_INTEGER v26; // rbx
  int v27; // ecx
  int v28; // edi
  void *v29; // r15
  __int64 v30; // r13
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdi
  wchar_t *v34; // rcx
  _OWORD *v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int16 Year; // di
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int16 v41; // bx
  char v42; // [rsp+48h] [rbp-C0h]
  LARGE_INTEGER LocalTime; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER Time; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER v45; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h]
  unsigned __int64 Buffer; // [rsp+80h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER v51; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER v52; // [rsp+A0h] [rbp-68h] BYREF
  TIME_FIELDS TimeFields; // [rsp+A8h] [rbp-60h] BYREF
  ULONG BufferLengthOut[4]; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t Buf2[34]; // [rsp+C8h] [rbp-40h] BYREF
  TIME_FIELDS CutoverTime; // [rsp+10Ch] [rbp+4h] BYREF
  int v57; // [rsp+11Ch] [rbp+14h]
  TIME_FIELDS v58; // [rsp+160h] [rbp+58h] BYREF
  int v59; // [rsp+170h] [rbp+68h]
  __int16 v60; // [rsp+174h] [rbp+6Ch]
  char v61; // [rsp+274h] [rbp+16Ch]
  WCHAR TargetPath[264]; // [rsp+278h] [rbp+170h] BYREF

  memset_0(Buf2, 0, 0x1B0uLL);
  TimeFields = 0LL;
  SystemTime.QuadPart = 0LL;
  v2 = 0;
  v51.QuadPart = 0LL;
  v3 = 1;
  v45.QuadPart = 0LL;
  v4 = 0LL;
  Buffer = 0LL;
  v42 = 0;
  CurrentServerSilo = PsGetCurrentServerSilo();
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)CurrentServerSilo);
  v10 = ServerSiloGlobals[153];
  if ( *(_QWORD *)(v10 + 592) )
  {
    v3 = 0;
  }
  else
  {
    ExpInitializeTimeZoneInformation(v7, ServerSiloGlobals[153], v8, v9);
  }
  if ( a1 )
  {
    if ( !ExpReadSiloTimeZoneMarker() )
    {
      v4 = PsAttachSiloToCurrentThread(0LL);
    }
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
    if ( v4 )
    {
      PsDetachSiloFromCurrentThread(v4);
    }
  }
  else if ( !PsIsCurrentThreadInServerSilo()
         || (SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker(), v14 = Buf2, SiloTimeZoneMarker) )
  {
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
  }
  else
  {
    v15 = 3LL;
    v16 = (_OWORD *)v10;
    do
    {
      *(_OWORD *)v14 = *v16;
      *((_OWORD *)v14 + 1) = v16[1];
      *((_OWORD *)v14 + 2) = v16[2];
      *((_OWORD *)v14 + 3) = v16[3];
      *((_OWORD *)v14 + 4) = v16[4];
      *((_OWORD *)v14 + 5) = v16[5];
      *((_OWORD *)v14 + 6) = v16[6];
      v14 += 64;
      v17 = v16[7];
      v16 += 8;
      *((_OWORD *)v14 - 1) = v17;
      --v15;
    }
    while ( v15 );
    TimeZoneInformationWorker = 0;
    *(_OWORD *)v14 = *v16;
    *((_OWORD *)v14 + 1) = v16[1];
    *((_OWORD *)v14 + 2) = v16[2];
  }
  if ( TimeZoneInformationWorker < 0 )
  {
    ++*(_DWORD *)(v10 + 1000);
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationQueryFail((unsigned int)TimeZoneInformationWorker);
    v18 = 0;
    v19 = 1;
LABEL_17:
    EtwTraceTimeZoneInformationRefresh(v19, *(_DWORD *)(v10 + 436), *(_DWORD *)(v10 + 432), v18, v3);
    return 0;
  }
  v21.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v10 + 440);
  Time = v21;
  if ( !v61 )
  {
    if ( v60 )
    {
      RtlTimeToTimeFields(&Time, &TimeFields);
      if ( RtlpCheckDynamicTimeZoneInformation((char *)Buf2, TimeFields.Year) )
      {
        v2 = 1;
        v42 = 1;
LABEL_27:
        RtlpSetTimeZoneInformationWorker(Buf2, 0x1B0u);
        goto LABEL_28;
      }
    }
  }
  if ( v3
    && RtlGetPersistedStateLocation(
         L"TimeZoneInformationSettings",
         L"TargetNtPath",
         0LL,
         LocationTypeRegistry,
         TargetPath,
         0x208u,
         BufferLengthOut) >= 0 )
  {
    Handle = 0LL;
    RegistryHandle = RtlpGetRegistryHandle(0, TargetPath, 0, &Handle);
    v2 = RegistryHandle == -1073741772;
    v42 = v2;
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( RegistryHandle == -1073741772 )
    {
      goto LABEL_27;
    }
  }
LABEL_28:
  v23 = *(_DWORD *)Buf2;
  v46.QuadPart = -1LL;
  v52.QuadPart = -1LL;
  LODWORD(v47) = *(_DWORD *)Buf2;
  if ( CutoverTime.Month && v58.Month )
  {
    if ( !RtlCutoverTimeToSystemTime(&CutoverTime, &SystemTime, &Time, v12) )
    {
      ++*(_DWORD *)(v10 + 1000);
      ExpSystemIsInCmosMode = 1;
      ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2);
      v18 = v42;
      v19 = 2;
      goto LABEL_17;
    }
    v25 = SystemTime;
    v46 = SystemTime;
    if ( !RtlCutoverTimeToSystemTime(&v58, &v51, &Time, v24) )
    {
      ++*(_DWORD *)(v10 + 1000);
      ExpSystemIsInCmosMode = 1;
      ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2);
      v18 = v2;
      v19 = 3;
      goto LABEL_17;
    }
    v52 = v51;
    if ( v21.QuadPart >= v51.QuadPart && v21.QuadPart >= v25.QuadPart )
    {
      LocalTime.QuadPart = 0LL;
      v26.QuadPart = 0LL;
      v27 = (v25.QuadPart <= v51.QuadPart) + 1;
LABEL_44:
      v28 = v47;
      v29 = (void *)(v10 + 432);
      v30 = v10 + 512;
      *(_DWORD *)(v10 + 432) = v27;
      v31 = v57;
      if ( v27 == 2 )
      {
        v31 = v59;
      }
      v23 = v31 + v28;
      goto LABEL_48;
    }
    if ( v51.QuadPart >= v25.QuadPart )
    {
      if ( v21.QuadPart >= v25.QuadPart && v21.QuadPart < v51.QuadPart )
      {
        goto LABEL_40;
      }
    }
    else if ( v21.QuadPart < v51.QuadPart || v21.QuadPart >= v25.QuadPart )
    {
LABEL_40:
      v26 = v51;
      LocalTime = v51;
      v27 = 1;
      goto LABEL_44;
    }
    v26 = v25;
    v27 = 2;
    LocalTime = v25;
    goto LABEL_44;
  }
  v30 = v10 + 512;
  KeCancelTimer((PKTIMER)(v10 + 512));
  v29 = (void *)(v10 + 432);
  *(_DWORD *)(v10 + 432) = 0;
  v26.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
LABEL_48:
  if ( *(_DWORD *)(v10 + 436) != v23 )
  {
    Buffer = 0xFFFFFFFF00000000uLL;
    ZwUpdateWnfStateData(&WNF_SEB_TIME_ZONE_CHANGE, &Buffer, 8u, 0LL, 0LL, 0, 0);
    EtwTraceTimeZoneBiasChange(v23, *(_DWORD *)(v10 + 436));
  }
  v32 = 60 * v23;
  *(_DWORD *)(v10 + 436) = v23;
  v33 = 3LL;
  v34 = Buf2;
  *(_QWORD *)(v10 + 440) = 10000000LL * v32;
  v35 = (_OWORD *)v10;
  do
  {
    *v35 = *(_OWORD *)v34;
    v35[1] = *((_OWORD *)v34 + 1);
    v35[2] = *((_OWORD *)v34 + 2);
    v35[3] = *((_OWORD *)v34 + 3);
    v35[4] = *((_OWORD *)v34 + 4);
    v35[5] = *((_OWORD *)v34 + 5);
    v35[6] = *((_OWORD *)v34 + 6);
    v35 += 8;
    v36 = *((_OWORD *)v34 + 7);
    v34 += 64;
    *(v35 - 1) = v36;
    --v33;
  }
  while ( v33 );
  v37 = *(_OWORD *)v34;
  ExpSystemIsInCmosMode = 0;
  *v35 = v37;
  v35[1] = *((_OWORD *)v34 + 1);
  v35[2] = *((_OWORD *)v34 + 2);
  RtlSetSystemGlobalData(GlobalDataIdTimeZoneId, v29, 4u);
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( v26.QuadPart )
  {
    ExLocalTimeToSystemTime(&LocalTime, (PLARGE_INTEGER)(v10 + 992));
    KiSetTimerEx(v30, *(_QWORD *)(v10 + 992), 0, 0, v10 + 448);
  }
  Year = TimeFields.Year;
  *(_WORD *)(v10 + 944) = 100 * (TimeFields.Year / 100 + 1);
  RtlTimeFieldsToTime((PTIME_FIELDS)(v10 + 944), &v45);
  ExLocalTimeToSystemTime(&v45, (PLARGE_INTEGER)(v10 + 936));
  KiSetTimerEx(v10 + 672, *(_QWORD *)(v10 + 936), 0, 0, v10 + 608);
  *(_WORD *)(v10 + 968) = Year + 1;
  RtlTimeFieldsToTime((PTIME_FIELDS)(v10 + 968), &v45);
  ExLocalTimeToSystemTime(&v45, (PLARGE_INTEGER)(v10 + 960));
  KiSetTimerEx(v10 + 832, *(_QWORD *)(v10 + 960), 0, 0, v10 + 768);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  ExpWriteTimeZoneBias((_DWORD *)(v10 + 440));
  if ( LocalTime.QuadPart )
  {
    v39 = *(_QWORD *)(v10 + 992);
  }
  else
  {
    v39 = *(_QWORD *)(v10 + 960) - 10000LL;
  }
  ExpWriteTimeZoneBiasStartEnd(*(__int64 *)&SharedUserData.SystemTime.LowPart, v39);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  if ( !ExpRealTimeIsUniversal )
  {
    RtlSetActiveTimeBias(*(_DWORD *)(v10 + 436));
  }
  v41 = TimeFields.Year;
  if ( TimeFields.Year != *(_WORD *)(v10 + 984) )
  {
    if ( RtlpUpdateDynamicTimeZones(TimeFields.Year) )
    {
      *(_WORD *)(v10 + 984) = v41;
    }
  }
  LOBYTE(v40) = v3;
  ExpLogRefreshTimeZoneInformationSuccess((__int64)Buf2, v40, (__int64)&v46, (__int64)&v52, (__int64 *)&LocalTime);
  EtwTraceTimeZoneInformationRefresh(0, *(_DWORD *)(v10 + 436), *(_DWORD *)(v10 + 432), v42, v3);
  return 1;
}
