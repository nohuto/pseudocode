/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18023AE14
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023ADD8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU.c)
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z @ 0x1802438B0 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z.c)
 *     ?FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x180245420 (-FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180245550 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    WerStoreClose(v1);
}
