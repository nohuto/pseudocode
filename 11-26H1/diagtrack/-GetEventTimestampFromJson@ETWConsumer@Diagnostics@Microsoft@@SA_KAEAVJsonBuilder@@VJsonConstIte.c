/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x18007DB24
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x18007EE28 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18003CE80 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1800FC4B8 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016A558 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        _QWORD *a1,
        __int64 a2,
        char a3,
        char a4,
        _QWORD *a5)
{
  _QWORD *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  utl *v11; // rcx
  char *v13; // r14
  JsonBuilder *v14; // rsi
  unsigned int i; // ebx
  __int64 v16; // rcx
  utl *Unchecked; // rax
  _QWORD *v18; // rax
  __int64 v19; // r8
  const wchar_t *v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h]
  _QWORD *v22; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-18h]
  JsonBuilder *v24; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v25[2]; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v21 = 4LL;
  v20 = L"time";
  JsonBuilder::find<>(a1, &v22, a2, &v20);
  if ( !v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA6F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL,
      (int)v20);
  v8 = v22;
  v9 = v23;
  v10 = *v22 + 4LL * v23;
  if ( *(_BYTE *)(v10 + 7) != 0xFA )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA70,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL,
      (int)v20);
  if ( *(_DWORD *)(*v22 + 4LL * v23 + 8) != 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA71,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL,
      (int)v20);
  v11 = (utl *)*(unsigned int *)(v10 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v10 + 4) & 0xFFFFFF) + 15) >> 2));
  if ( !a3 )
    return (char *)v11;
  *a5 = v11;
  v13 = Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v11);
  *(_QWORD *)(((2LL * (*(_DWORD *)(*v8 + 4 * v9 + 4) & 0xFFFFFF) + 15) & 0xFFFFFFFFFFFFFFFCuLL) + *v8 + 4 * v9) = v13;
  if ( a4 )
  {
    v22 = a1;
    v23 = 0;
    v24 = (JsonBuilder *)L"data";
    *(_QWORD *)v25 = 4LL;
    JsonBuilder::find<>(a1, &v20, &v22, &v24);
    if ( (_DWORD)v21 )
    {
      JsonIterator::begin(&v20, &v24);
      v14 = v24;
      for ( i = v25[0]; i != *(_DWORD *)(JsonIterator::end(&v20, &v24) + 8); i = JsonBuilder::NextIndex(v14, i) )
      {
        v16 = *(_QWORD *)v14 + 4LL * i;
        if ( *(_BYTE *)(v16 + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v14 + 4LL * i + 8) == 8 )
        {
          Unchecked = (utl *)JsonImplementType<unsigned __int64>::GetUnchecked(v16);
          Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            Unchecked);
          v18 = JsonValue::Data((JsonValue *)(*(_QWORD *)v14 + 4LL * i), 0LL);
          *v18 = v19;
        }
      }
    }
  }
  return v13;
}
