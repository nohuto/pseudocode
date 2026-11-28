/*
 * XREFs of ?LibraryQueryFolder_Load@LibraryQueryFolderTelemetry@@SAXXZ @ 0x18008342C
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1800C3140 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void LibraryQueryFolderTelemetry::LibraryQueryFolder_Load(void)
{
  const struct _tlgProvider_t *v0; // rax

  v0 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      &unk_1806DB370,
      0LL);
}
