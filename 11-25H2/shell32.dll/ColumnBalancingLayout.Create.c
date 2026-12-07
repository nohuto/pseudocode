/*
 * XREFs of ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall ColumnBalancingLayout::Create(struct DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  struct DirectUI::Layout *v3; // rax
  struct DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (struct DirectUI::Layout *)wil::details::heap_allocator::allocate(0x30uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout((__int64)v3);
    *a1 = v4;
    *(_QWORD *)v4 = &ColumnBalancingLayout::`vftable';
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
