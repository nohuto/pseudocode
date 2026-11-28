/*
 * XREFs of ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025A204
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator() @ 0x1800131B0 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lamb.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x18000532C (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18007966C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsEndpoint::ResetState(Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t *v5; // rax
  const wchar_t *v6; // rax
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  const wchar_t *v8; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v9; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)this, 1, 0xFu);
  *(_QWORD *)&v7 = &Src;
  *((_QWORD *)&v7 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 21, &v7);
  *(_QWORD *)&v7 = &Src;
  *((_QWORD *)&v7 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 25, &v7);
  *(_WORD *)((char *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0LL;
  std::wstring::assign((char *)this + 40, (void *)&Src);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
  {
    v5 = (const wchar_t *)((char *)this + 136);
    if ( *((_QWORD *)this + 20) > 7uLL )
      v5 = *(const wchar_t **)v5;
    v8 = v5;
    v6 = (const wchar_t *)((char *)this + 104);
    if ( *((_QWORD *)this + 16) > 7uLL )
      v6 = *(const wchar_t **)v6;
    v9 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
      v2,
      (__int64)&unk_18040A644,
      v3,
      v4,
      &v9,
      &v8);
  }
  Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(this);
}
