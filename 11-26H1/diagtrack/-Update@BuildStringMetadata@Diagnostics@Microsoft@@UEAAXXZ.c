/*
 * XREFs of ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A9F80
 * Callers:
 *     ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A877C (--0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AA06C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BuildStringMetadata::Update(Microsoft::Diagnostics::BuildStringMetadata *this)
{
  int BuildString; // eax
  struct _Mtx_internal_imp_t *v3; // rbx
  char *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::wstring(v9);
  BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(v9);
  if ( BuildString >= 0 )
  {
    v3 = (Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40);
    std::_Mutex_base::lock((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
    v4 = (char *)this + 120;
    std::wstring::operator=((__int64)v4, (__int64)v9);
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1026LL) )
    {
      if ( *((_QWORD *)v4 + 3) > 7uLL )
        v4 = *(char **)v4;
      v8 = (const wchar_t *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        v5,
        byte_1804121CF,
        v6,
        v7,
        &v8);
    }
    _Mtx_unlock(v3);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2F,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
}
