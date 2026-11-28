/*
 * XREFs of ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1801212F4
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x180120C30 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ProviderName@PublisherManifestResource@@QEBAPEB_WXZ @ 0x180121370 (-ProviderName@PublisherManifestResource@@QEBAPEB_WXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rbx
  const wchar_t *v7; // rax
  __int64 v8; // r8

  v5 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v5;
  v6 = (_QWORD *)(a1 + 8);
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  v7 = PublisherManifestResource::ProviderName(*(PublisherManifestResource **)a1);
  if ( v7 )
    a3 = (__int64)v7;
  std::wstring::assign(v6, a3, v8);
  return a1;
}
