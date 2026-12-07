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
  __int64 v11; // rdx
  int TimeZoneInformationWorker; // ebx
  BOOLEAN v13; // r9
  bool SiloTimeZoneMarker; // al
  wchar_t *v15; // rcx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  char v18; // r9
  int v19; // ecx
  LARGE_INTEGER v21; // rbx
  int RegistryHandle; // edi
  int v23; // edi
  __int64 v24; // rdx
  BOOLEAN v25; // r9
  LARGE_INTEGER v26; // rdi
  BOOLEAN v27; // al
  __int64 v28; // rdx
  LARGE_INTEGER v29; // rbx
  int v30; // ecx
  int v31; // edi
  void *v32; // r15
  __int64 v33; // r13
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdi
  wchar_t *v37; // rcx
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int16 Year; // di
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int16 v44; // bx
  char v45; // [rsp+48h] [rbp-C0h]
  LARGE_INTEGER LocalTime; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER Time; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER v48; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER v49; // [rsp+70h] [rbp-98h] BYREF
  __int64 v50; // [rsp+78h] [rbp-90h]
  unsigned __int64 Buffer; // [rsp+80h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER v54; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER v55; // [rsp+A0h] [rbp-68h] BYREF
  TIME_FIELDS TimeFields; // [rsp+A8h] [rbp-60h] BYREF
  ULONG BufferLengthOut[4]; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t Buf2[34]; // [rsp+C8h] [rbp-40h] BYREF
  TIME_FIELDS CutoverTime; // [rsp+10Ch] [rbp+4h] BYREF
  int v60; // [rsp+11Ch] [rbp+14h]
  TIME_FIELDS v61; // [rsp+160h] [rbp+58h] BYREF
  int v62; // [rsp+170h] [rbp+68h]
  __int16 v63; // [rsp+174h] [rbp+6Ch]
  char v64; // [rsp+274h] [rbp+16Ch]
  WCHAR TargetPath[264]; // [rsp+278h] [rbp+170h] BYREF

  memset_0(Buf2, 0, 0x1B0uLL);
  TimeFields = 0LL;
  SystemTime.QuadPart = 0LL;
  v2 = 0;
  v54.QuadPart = 0LL;
  v3 = 1;
  v48.QuadPart = 0LL;
  v4 = 0LL;
  Buffer = 0LL;
  v45 = 0;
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
         || (SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker(), v15 = Buf2, SiloTimeZoneMarker) )
  {
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
  }
  else
  {
    v11 = 3LL;
    v16 = (_OWORD *)v10;
    do
    {
      *(_OWORD *)v15 = *v16;
      *((_OWORD *)v15 + 1) = v16[1];
      *((_OWORD *)v15 + 2) = v16[2];
      *((_OWORD *)v15 + 3) = v16[3];
      *((_OWORD *)v15 + 4) = v16[4];
      *((_OWORD *)v15 + 5) = v16[5];
      *((_OWORD *)v15 + 6) = v16[6];
      v15 += 64;
      v17 = v16[7];
      v16 += 8;
      *((_OWORD *)v15 - 1) = v17;
      --v11;
    }
    while ( v11 );
    TimeZoneInformationWorker = 0;
    *(_OWORD *)v15 = *v16;
    *((_OWORD *)v15 + 1) = v16[1];
    *((_OWORD *)v15 + 2) = v16[2];
  }
  if ( TimeZoneInformationWorker < 0 )
  {
    ++*(_DWORD *)(v10 + 1000);
    LOBYTE(v11) = v3;
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationQueryFail((unsigned int)TimeZoneInformationWorker, v11);
    v18 = 0;
    v19 = 1;
LABEL_17:
    EtwTraceTimeZoneInformationRefresh(v19, *(_DWORD *)(v10 + 436), *(_DWORD *)(v10 + 432), v18, v3);
    return 0;
  }
  v21.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v10 + 440);
  Time = v21;
  if ( !v64 )
  {
    if ( v63 )
    {
      RtlTimeToTimeFields(&Time, &TimeFields);
      if ( RtlpCheckDynamicTimeZoneInformation((char *)Buf2, TimeFields.Year) )
      {
        v2 = 1;
        v45 = 1;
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
    v45 = v2;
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
  v49.QuadPart = -1LL;
  v55.QuadPart = -1LL;
  LODWORD(v50) = *(_DWORD *)Buf2;
  if ( CutoverTime.Month && v61.Month )
  {
    if ( !RtlCutoverTimeToSystemTime(&CutoverTime, &SystemTime, &Time, v13) )
    {
      ++*(_DWORD *)(v10 + 1000);
      ExpSystemIsInCmosMode = 1;
      LOBYTE(v24) = v3;
      ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2, v24, (__int64)&v49, 2LL);
      v18 = v45;
      v19 = 2;
      goto LABEL_17;
    }
    v26 = SystemTime;
    v49 = SystemTime;
    v27 = RtlCutoverTimeToSystemTime(&v61, &v54, &Time, v25);
    v28 = 0LL;
    if ( !v27 )
    {
      ++*(_DWORD *)(v10 + 1000);
      ExpSystemIsInCmosMode = 1;
      LOBYTE(v28) = v3;
      ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2, v28, (__int64)&v49, 3LL);
      v18 = v2;
      v19 = 3;
      goto LABEL_17;
    }
    v55 = v54;
    if ( v21.QuadPart >= v54.QuadPart && v21.QuadPart >= v26.QuadPart )
    {
      LocalTime.QuadPart = 0LL;
      v29.QuadPart = 0LL;
      v30 = (v26.QuadPart <= v54.QuadPart) + 1;
LABEL_44:
      v31 = v50;
      v32 = (void *)(v10 + 432);
      v33 = v10 + 512;
      *(_DWORD *)(v10 + 432) = v30;
      v34 = v60;
      if ( v30 == 2 )
      {
        v34 = v62;
      }
      v23 = v34 + v31;
      goto LABEL_48;
    }
    if ( v54.QuadPart >= v26.QuadPart )
    {
      if ( v21.QuadPart >= v26.QuadPart && v21.QuadPart < v54.QuadPart )
      {
        goto LABEL_40;
      }
    }
    else if ( v21.QuadPart < v54.QuadPart || v21.QuadPart >= v26.QuadPart )
    {
LABEL_40:
      v29 = v54;
      LocalTime = v54;
      v30 = 1;
      goto LABEL_44;
    }
    v29 = v26;
    v30 = 2;
    LocalTime = v26;
    goto LABEL_44;
  }
  v33 = v10 + 512;
  KeCancelTimer((PKTIMER)(v10 + 512));
  v32 = (void *)(v10 + 432);
  *(_DWORD *)(v10 + 432) = 0;
  v29.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
LABEL_48:
  if ( *(_DWORD *)(v10 + 436) != v23 )
  {
    Buffer = 0xFFFFFFFF00000000uLL;
    ZwUpdateWnfStateData(&WNF_SEB_TIME_ZONE_CHANGE, &Buffer, 8u, 0LL, 0LL, 0, 0);
    EtwTraceTimeZoneBiasChange(v23, *(_DWORD *)(v10 + 436));
  }
  v35 = 60 * v23;
  *(_DWORD *)(v10 + 436) = v23;
  v36 = 3LL;
  v37 = Buf2;
  *(_QWORD *)(v10 + 440) = 10000000LL * v35;
  v38 = (_OWORD *)v10;
  do
  {
    *v38 = *(_OWORD *)v37;
    v38[1] = *((_OWORD *)v37 + 1);
    v38[2] = *((_OWORD *)v37 + 2);
    v38[3] = *((_OWORD *)v37 + 3);
    v38[4] = *((_OWORD *)v37 + 4);
    v38[5] = *((_OWORD *)v37 + 5);
    v38[6] = *((_OWORD *)v37 + 6);
    v38 += 8;
    v39 = *((_OWORD *)v37 + 7);
    v37 += 64;
    *(v38 - 1) = v39;
    --v36;
  }
  while ( v36 );
  v40 = *(_OWORD *)v37;
  ExpSystemIsInCmosMode = 0;
  *v38 = v40;
  v38[1] = *((_OWORD *)v37 + 1);
  v38[2] = *((_OWORD *)v37 + 2);
  RtlSetSystemGlobalData(GlobalDataIdTimeZoneId, v32, 4u);
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( v29.QuadPart )
  {
    ExLocalTimeToSystemTime(&LocalTime, (PLARGE_INTEGER)(v10 + 992));
    KiSetTimerEx(v33, *(_QWORD *)(v10 + 992), 0, 0, v10 + 448);
  }
  Year = TimeFields.Year;
  *(_WORD *)(v10 + 944) = 100 * (TimeFields.Year / 100 + 1);
  RtlTimeFieldsToTime((PTIME_FIELDS)(v10 + 944), &v48);
  ExLocalTimeToSystemTime(&v48, (PLARGE_INTEGER)(v10 + 936));
  KiSetTimerEx(v10 + 672, *(_QWORD *)(v10 + 936), 0, 0, v10 + 608);
  *(_WORD *)(v10 + 968) = Year + 1;
  RtlTimeFieldsToTime((PTIME_FIELDS)(v10 + 968), &v48);
  ExLocalTimeToSystemTime(&v48, (PLARGE_INTEGER)(v10 + 960));
  KiSetTimerEx(v10 + 832, *(_QWORD *)(v10 + 960), 0, 0, v10 + 768);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  ExpWriteTimeZoneBias((_DWORD *)(v10 + 440));
  if ( LocalTime.QuadPart )
  {
    v42 = *(_QWORD *)(v10 + 992);
  }
  else
  {
    v42 = *(_QWORD *)(v10 + 960) - 10000LL;
  }
  ExpWriteTimeZoneBiasStartEnd(*(__int64 *)&SharedUserData.SystemTime.LowPart, v42);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  if ( !ExpRealTimeIsUniversal )
  {
    RtlSetActiveTimeBias(*(_DWORD *)(v10 + 436));
  }
  v44 = TimeFields.Year;
  if ( TimeFields.Year != *(_WORD *)(v10 + 984) )
  {
    if ( RtlpUpdateDynamicTimeZones(TimeFields.Year) )
    {
      *(_WORD *)(v10 + 984) = v44;
    }
  }
  LOBYTE(v43) = v3;
  ExpLogRefreshTimeZoneInformationSuccess((__int64)Buf2, v43, (__int64)&v49, (__int64)&v55, (__int64 *)&LocalTime);
  EtwTraceTimeZoneInformationRefresh(0, *(_DWORD *)(v10 + 436), *(_DWORD *)(v10 + 432), v45, v3);
  return 1;
}
