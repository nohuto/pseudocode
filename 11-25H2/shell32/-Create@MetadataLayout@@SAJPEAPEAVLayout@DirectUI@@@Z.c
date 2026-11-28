/*
 * XREFs of ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1800EF0A8
 * Callers:
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F024C (-Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801C14E0 (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall MetadataLayout::Create(struct DirectUI::Layout **a1)
{
  DirectUI::Layout *v2; // rax
  DirectUI::Layout *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v2 = (DirectUI::Layout *)wil::details::heap_allocator::allocate(0x58uLL);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v2);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *(_QWORD *)v3 = &MetadataLayout::`vftable';
  result = 0LL;
  *((_BYTE *)v3 + 84) = 0;
  *a1 = v3;
  return result;
}
