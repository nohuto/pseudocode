/*
 * XREFs of ?UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180250410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D4444 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UnloadExporter_::_3_::_lambda_1_::operator() @ 0x18023ABAC (_Microsoft--Diagnostics--UtcApiManager--UnloadExporter_--_3_--_lambda_1_--operator().c)
 *     ?UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BF770 (-UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UnloadExporter(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  struct Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const WCHAR *v15; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
    {
      v15 = (const WCHAR *)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        v6,
        byte_1803FE62E,
        a3,
        (__int64)a4,
        &v15);
    }
  }
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730E0, 0LL, 0LL) )
    {
      ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
      v13[0] = a2;
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      v13[1] = v10;
      v11 = Microsoft::Diagnostics::ExporterManager::UnloadExporter(ExporterManager, v13);
      v12 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::Diagnostics::UtcApiManager::UnloadExporter_::_3_::_lambda_1_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x130,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::UtcApiManager::UnloadExporter_::_3_::_lambda_1_::operator()();
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070015LL);
      Microsoft::Diagnostics::UtcApiManager::UnloadExporter_::_3_::_lambda_1_::operator()();
      result = 2147942421LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x133,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v7);
  }
  return result;
}
