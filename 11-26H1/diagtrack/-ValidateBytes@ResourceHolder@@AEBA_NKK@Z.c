/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18010E290
 * Callers:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x18010D890 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18010DFAC (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18010F2F0 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     InitTablePointer_ChannelTable_ @ 0x1801DA8B0 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x1801DA91C (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x1801DA988 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x1801DA9F4 (InitTablePointer_TemplateTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x1801DAA64 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x1801DAD28 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_MapTable_ @ 0x1801DAF98 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x180360CE4 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x180360D50 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x180360DC0 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x180360E2C (InitTablePointer_NamedQueryTable_.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateBytes(ResourceHolder *this, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  bool result; // al

  v3 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  result = a2 >= v3 && (v4 = a2 + a3, v4 >= a2) && v4 <= v3 + *(_DWORD *)(*((_QWORD *)this + 2) + 4LL);
  return result;
}
