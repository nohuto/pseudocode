/*
 * XREFs of ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1801033E4
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800C7F5C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180381860 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ??0CExtensionList@@QEAA@XZ @ 0x180101294 (--0CExtensionList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?Attach@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z @ 0x180380FE0 (-Attach@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CExtensionList,>(_QWORD *a1)
{
  CExtensionList *v2; // rax
  CExtensionList *v3; // rdi
  CExtensionList *v4; // rax

  *a1 = 0LL;
  v2 = (CExtensionList *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x80uLL);
    v4 = CExtensionList::CExtensionList(v3);
    Microsoft::WRL::ComPtr<CExtensionList>::Attach(a1, v4);
  }
  return a1;
}
