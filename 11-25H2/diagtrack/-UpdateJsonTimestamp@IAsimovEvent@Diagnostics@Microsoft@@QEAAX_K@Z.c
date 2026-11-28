/*
 * XREFs of ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180013F6C
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::UpdateJsonTimestamp(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v8; // [rsp+20h] [rbp-50h]
  int v9[4]; // [rsp+40h] [rbp-30h] BYREF
  int v10[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int64 v12[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  const wchar_t *v14; // [rsp+90h] [rbp+20h] BYREF
  __int64 Src; // [rsp+98h] [rbp+28h] BYREF
  const wchar_t *v16; // [rsp+A0h] [rbp+30h] BYREF

  Src = a2;
  v9[2] = 0;
  v2 = (_QWORD *)((char *)this + 16);
  *((_BYTE *)this + 697) &= ~8u;
  *((_QWORD *)this + 33) = a2;
  *(_QWORD *)v9 = (char *)this + 16;
  *(_OWORD *)v12 = *(_OWORD *)v9;
  *(_QWORD *)v10 = L"a";
  v11 = 1LL;
  JsonBuilder::find<>((char *)this + 16, v9, v12, v10);
  if ( !v9[2] )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v14 = (const wchar_t *)"UpdateJsonTimestamp";
      v16 = (const wchar_t *)"partAItr != m_jsonBuilder.end()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v3,
        (__int64)&unk_1803F54A0,
        v4,
        v5,
        &v16,
        &v14);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x87D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x80070490LL,
      v8);
  }
  v11 = 4LL;
  *(_QWORD *)v10 = L"time";
  JsonBuilder::find<>(v2, v12, v9, v10);
  if ( LODWORD(v12[1]) )
  {
    if ( (_QWORD *)v12[0] != v2 )
      __int2c();
    *(_BYTE *)(*v2 + 4LL * LODWORD(v12[1]) + 7) = -3;
  }
  v12[0] = (__int64)L"time";
  v12[1] = 4LL;
  JsonBuilder::AddValue((int)v2, (int)v10, 0, (int)v9, (__int64)v12, 250, 8, &Src);
}
