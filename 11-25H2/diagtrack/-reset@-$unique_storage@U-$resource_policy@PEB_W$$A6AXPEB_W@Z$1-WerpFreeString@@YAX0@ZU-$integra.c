/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEB_W@Z @ 0x180251598
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180244050 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x180190C54 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v5)(_QWORD); // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  if ( *a1 )
  {
    v4 = *a1;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    v5 = (__int64 (__fastcall *)(_QWORD))WerpFreeString;
    wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(&v5, &v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}
