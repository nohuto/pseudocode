/*
 * XREFs of ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18007EA78
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::UpdateJsonTimestamp(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2)
{
  signed __int64 *v2; // rbx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::LifetimeManager *v7; // rcx
  int v8; // [rsp+20h] [rbp-50h]
  size_t Size; // [rsp+30h] [rbp-40h]
  int v10[4]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  const char *v14; // [rsp+90h] [rbp+20h] BYREF
  __int64 Src; // [rsp+98h] [rbp+28h] BYREF
  const char *v16; // [rsp+A0h] [rbp+30h] BYREF

  Src = a2;
  *((_BYTE *)this + 697) &= ~8u;
  v2 = (signed __int64 *)((char *)this + 16);
  *((_QWORD *)this + 33) = a2;
  *(_QWORD *)v10 = (char *)this + 16;
  v10[2] = 0;
  *(_OWORD *)v12 = *(_OWORD *)v10;
  *(_QWORD *)&v11 = L"a";
  *((_QWORD *)&v11 + 1) = 1LL;
  JsonBuilder::find<>((char *)this + 16, v10, v12, &v11);
  if ( !v10[2] )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v14 = "UpdateJsonTimestamp";
      v16 = "partAItr != m_jsonBuilder.end()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v3,
        (unsigned int)&unk_180407033,
        v4,
        v5,
        (__int64)&v16,
        (__int64)&v14);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x888,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x80070490LL,
      v8);
  }
  *((_QWORD *)&v11 + 1) = 4LL;
  *(_QWORD *)&v11 = L"time";
  JsonBuilder::find<>(v2, v12, v10, &v11);
  if ( LODWORD(v12[1]) )
  {
    if ( (signed __int64 *)v12[0] != v2 )
      __int2c();
    *(_BYTE *)(*v2 + 4LL * LODWORD(v12[1]) + 7) = -3;
  }
  v12[0] = (__int64)L"time";
  LODWORD(Size) = 8;
  v12[1] = 4LL;
  JsonBuilder::AddValue(v2, &v11, 0, (__int64)v10, (char **)v12, 0xFAu, Size, (char *)&Src);
}
