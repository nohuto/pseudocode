/*
 * XREFs of ??$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YAPEAVConflictInterruptElement@@XZ @ 0x1803BA13C
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x1803C9978 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

DirectUI::Element *DirectUI::HNewAndZero<ConflictInterruptElement>()
{
  DirectUI::Element *v0; // rax
  DirectUI::Element *v1; // rbx

  v0 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0x128uLL);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::Element::Element(v0);
    *(_QWORD *)v1 = &ConflictInterruptElement::`vftable';
    *((_QWORD *)v1 + 25) = 0LL;
    *((_QWORD *)v1 + 26) = 0LL;
    *((_QWORD *)v1 + 27) = 0LL;
    *((_QWORD *)v1 + 28) = 0LL;
    *((_QWORD *)v1 + 29) = 0LL;
    *((_QWORD *)v1 + 30) = 0LL;
    *((_QWORD *)v1 + 31) = 0LL;
    *((_QWORD *)v1 + 32) = 0LL;
    *((_QWORD *)v1 + 33) = 0LL;
    *((_QWORD *)v1 + 34) = 0LL;
    *((_QWORD *)v1 + 35) = 0LL;
  }
  return v1;
}
