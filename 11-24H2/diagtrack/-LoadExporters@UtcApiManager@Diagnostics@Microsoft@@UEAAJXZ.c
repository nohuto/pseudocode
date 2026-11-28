/*
 * XREFs of ?LoadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x18024CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D4BF4 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::LoadExporters_::_3_::_lambda_1_::operator() @ 0x18023BE54 (_Microsoft--Diagnostics--UtcApiManager--LoadExporters_--_3_--_lambda_1_--operator().c)
 *     ?LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802C0C40 (-LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::LoadExporters(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rcx
  int Exporters; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v5,
        byte_18040099F);
  }
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475140, 0LL, 0LL) )
    {
      ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          a2,
                          a3,
                          a4);
      Exporters = Microsoft::Diagnostics::ExporterManager::LoadExporters(ExporterManager);
      v10 = Exporters;
      if ( Exporters >= 0 )
      {
        Microsoft::Diagnostics::UtcApiManager::LoadExporters_::_3_::_lambda_1_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)Exporters);
        Microsoft::Diagnostics::UtcApiManager::LoadExporters_::_3_::_lambda_1_::operator()();
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070015LL);
      Microsoft::Diagnostics::UtcApiManager::LoadExporters_::_3_::_lambda_1_::operator()();
      result = 2147942421LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD3,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v6);
  }
  return result;
}
