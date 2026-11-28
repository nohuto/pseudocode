/*
 * XREFs of ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x18010C2BC
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ACA3C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x180381874 (--0CExtensionListItem@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CExtensionListItem **__fastcall Microsoft::WRL::Details::Make<CExtensionListItem,>(CExtensionListItem **a1)
{
  CExtensionListItem *v2; // rax
  CExtensionListItem *v3; // rdi
  CExtensionListItem *v4; // rdi

  *a1 = 0LL;
  v2 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x250uLL);
    v4 = CExtensionListItem::CExtensionListItem(v3);
    if ( *a1 )
      (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  return a1;
}
