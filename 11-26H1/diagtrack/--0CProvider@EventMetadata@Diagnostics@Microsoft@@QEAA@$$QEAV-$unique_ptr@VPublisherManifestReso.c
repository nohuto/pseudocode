/*
 * XREFs of ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x18010F0E4
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x18010D8D0 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x18010F178 (-FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18010F2F0 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(char *a1, __int64 *a2, void *a3)
{
  __int64 v5; // rax
  const struct ProvAttribsResource *ProvAttrib; // rax
  PublisherManifestResource *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v5;
  std::wstring::wstring((_QWORD *)a1 + 1);
  ProvAttrib = (const struct ProvAttribsResource *)PublisherManifestResource::FindProvAttrib(*(_QWORD *)a1, 268435457LL);
  if ( ProvAttrib )
  {
    v9 = 0LL;
    if ( !PublisherManifestResource::GetProvAttribsResource(v7, ProvAttrib, (struct ProvAttribsResourceData *)&v9) )
    {
      if ( *((_QWORD *)&v9 + 1) )
        a3 = (void *)*((_QWORD *)&v9 + 1);
    }
  }
  std::wstring::assign(a1 + 8, a3);
  return a1;
}
