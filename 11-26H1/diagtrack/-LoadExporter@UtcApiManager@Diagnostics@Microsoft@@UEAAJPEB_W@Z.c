/*
 * XREFs of ?LoadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180290460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D59F0 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::LoadExporter_::_3_::_lambda_1_::operator() @ 0x18027FC44 (_Microsoft--Diagnostics--UtcApiManager--LoadExporter_--_3_--_lambda_1_--operator().c)
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802EA7DC (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::LoadExporter(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  struct Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9
  int Exporter; // eax
  unsigned int v15; // edi
  _QWORD v16[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const wchar_t *v18; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
    {
      v18 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        v6,
        byte_1804102C3,
        a3,
        (__int64)a4,
        &v18);
    }
  }
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488450, 0LL, 0LL) )
    {
      ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
      v16[0] = a2;
      v16[1] = std::_WChar_traits<wchar_t>::length((__int64)a2, v10, v11, ExporterManager);
      LOBYTE(v12) = 1;
      Exporter = Microsoft::Diagnostics::ExporterManager::LoadExporter(v13, v16, v12);
      v15 = Exporter;
      if ( Exporter >= 0 )
      {
        Microsoft::Diagnostics::UtcApiManager::LoadExporter_::_3_::_lambda_1_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF1,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)Exporter);
        Microsoft::Diagnostics::UtcApiManager::LoadExporter_::_3_::_lambda_1_::operator()();
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070015LL);
      Microsoft::Diagnostics::UtcApiManager::LoadExporter_::_3_::_lambda_1_::operator()();
      result = 2147942421LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF4,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v7);
  }
  return result;
}
