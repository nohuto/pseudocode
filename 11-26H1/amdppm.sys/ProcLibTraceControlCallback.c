/*
 * XREFs of ProcLibTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     EnumerateNextDevice
 *     InitializeEnumerationContext
 *     ProcLibCpcResourcePriorityRundown
 *     ProcLibCpcRundown
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCoordinatedIdleStates
 *     ProcLibTraceCoordinatedLpiRundown
 *     ProcLibTraceCStateDomainRundown
 *     ProcLibTraceEnergyEsuRundown
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     ProcLibTraceIdleStatesErrata
 *     ProcLibTracePccErrata
 *     ProcLibTracePccSummary
 *     ProcLibTracePepPerfCapabilities
 *     ProcLibTracePepPerfDomain
 *     ProcLibTracePerfStatesErrata
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTracePlatformIdleStates
 *     ProcLibTraceProcessorIds
 *     ProcLibTraceProcessorIdsHv
 *     ProcLibTraceProcessorLpiRundown
 *     ProcLibTraceProcessorRundown
 *     ProcLibTracePStateDomainRundown
 *     ProcLibTraceQueryCapabilities
 *     ProcLibTraceQueryWpsCapabilities
 *     ProcLibTraceRegisterGroupEvents
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 *     ProcLibTraceThrottleStatesErrata
 *     ResetEnumerationContext
 */

void __fastcall ProcLibTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 *i; // rbx
  unsigned __int8 *j; // rbx
  unsigned int *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rbx
  bool v9; // zf
  void (__fastcall *v10)(PWDF_DRIVER_GLOBALS, __int64); // rax
  char **v11; // rsi
  __int64 v12; // rbp
  char *v13; // rdi
  char *k; // rbx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16[6]; // [rsp+28h] [rbp-30h] BYREF

  if ( ControlCode == 2 )
  {
    memset(v16, 0, 32);
    v15 = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, ULONGLONG))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1400165E8,
      0LL,
      MatchAnyKeyword);
    ProcLibTracePccSummary();
    for ( i = (__int64 *)qword_140016658; i != &qword_140016658; i = (__int64 *)*i )
    {
      ProcLibTraceCStateDomainRundown((__int64)i);
    }
    for ( j = (unsigned __int8 *)qword_140016638; j != (unsigned __int8 *)&qword_140016638; j = *(unsigned __int8 **)j )
    {
      ProcLibTracePStateDomainRundown((__int64)j);
      if ( j[48] )
      {
        ProcLibTracePepPerfDomain(j, 1);
      }
    }
    if ( (dword_140016B9C & 0x7F077) != 0 )
    {
      ProcLibTraceIdleStatesErrata(1);
    }
    if ( (dword_140016B9C & 0x70000000) != 0 )
    {
      ProcLibTracePerfStatesErrata(1);
    }
    if ( (dword_140016B9C & 0x3300000) != 0 )
    {
      ProcLibTraceThrottleStatesErrata(1);
    }
    if ( dword_140016B9C < 0 )
    {
      ProcLibTracePccErrata(1);
    }
    InitializeEnumerationContext((__int64)&qword_140016628, 32, (__int64)v16);
    ProcLibTraceGetPlatformIdleStates(1);
    ProcLibTracePlatformIdleStates(1);
    ProcLibTraceCoordinatedIdleStates(1);
    v6 = (unsigned int *)qword_140016CC8;
    if ( qword_140016CC8 )
    {
      v7 = 0;
      if ( *(_DWORD *)qword_140016CC8 )
      {
        do
        {
          ProcLibTraceCoordinatedLpiRundown((__int64)&v6[8 * v7 + 2 + 2 * v7]);
          ++v7;
        }
        while ( v7 < *v6 );
      }
    }
    if ( _bittest64(Globals, 0x25u) )
    {
      ProcLibTraceEnergyEsuRundown();
    }
    if ( _bittest64(Globals, 0x33u) )
    {
      ProcLibTraceQueryWpsCapabilities(1);
    }
    ResetEnumerationContext(v16);
    while ( 1 )
    {
      v9 = (unsigned int)EnumerateNextDevice(v16, &v15) == 0;
      v10 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512);
      if ( !v9 )
      {
        break;
      }
      v10(WdfDriverGlobals, qword_1400165E8);
      v8 = v15;
      ProcLibTraceProcessorRundown(v15);
      ProcLibTraceSummary((_QWORD *)v8);
      ProcLibTraceSummary2(v8, 1);
      ProcLibTracePerfStatesRundown(v8);
      ProcLibTraceBiosPStatesRundown((_QWORD *)v8);
      ProcLibTraceBiosCStatesRundown((_QWORD *)v8);
      ProcLibTraceBiosTStatesRundown(v8);
      ProcLibTraceProcessorLpiRundown(v8);
      ProcLibTraceQueryCapabilities(v8, 1);
      ProcLibTraceGetProcessorIdleStatesV2(v8, 1);
      ProcLibTracePepPerfCapabilities(v8, 1);
      ProcLibCpcRundown(v8);
      ProcLibCpcResourcePriorityRundown(v8);
      if ( *(_DWORD *)(v8 + 80) == 1 )
      {
        ProcLibTraceProcessorIdsHv(v8);
      }
      else
      {
        ProcLibTraceProcessorIds(v8);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1400165E8,
        0LL);
    }
    v10(WdfDriverGlobals, qword_1400165E8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140016600,
      0LL);
    v11 = (char **)&unk_140016608;
    v12 = 2LL;
    v13 = (char *)&unk_140016608;
    do
    {
      for ( k = *v11; k != v13; k = *(char **)k )
      {
        ProcLibTraceRegisterGroupEvents((__int64)k, 2);
      }
      v13 += 16;
      v11 += 2;
      --v12;
    }
    while ( v12 );
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140016600);
  }
}
