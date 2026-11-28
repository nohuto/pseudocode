/*
 * XREFs of ?ProviderName@PublisherManifestResource@@QEBAPEB_WXZ @ 0x180120730
 * Callers:
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1801206B4 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 * Callees:
 *     ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x180120E90 (-FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x180120EC4 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 */

const wchar_t *__fastcall PublisherManifestResource::ProviderName(PublisherManifestResource *this)
{
  __int64 v1; // rbx
  const struct ProvAttribsResource *ProvAttrib; // rax
  PublisherManifestResource *v3; // r11
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  ProvAttrib = (const struct ProvAttribsResource *)PublisherManifestResource::FindProvAttrib(this, 268435457LL);
  if ( ProvAttrib )
  {
    v5 = 0LL;
    if ( !PublisherManifestResource::GetProvAttribsResource(v3, ProvAttrib, (struct ProvAttribsResourceData *)&v5) )
      return (const wchar_t *)*((_QWORD *)&v5 + 1);
  }
  return (const wchar_t *)v1;
}
