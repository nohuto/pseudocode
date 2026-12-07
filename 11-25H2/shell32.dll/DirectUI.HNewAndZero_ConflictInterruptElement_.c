/*
 * XREFs of ??$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YAPEAVConflictInterruptElement@@XZ
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

_QWORD *DirectUI::HNewAndZero<ConflictInterruptElement>()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = wil::details::heap_allocator::allocate(0x128uLL);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::Element::Element((__int64)v0);
    *v1 = &ConflictInterruptElement::`vftable';
    v1[25] = 0LL;
    v1[26] = 0LL;
    v1[27] = 0LL;
    v1[28] = 0LL;
    v1[29] = 0LL;
    v1[30] = 0LL;
    v1[31] = 0LL;
    v1[32] = 0LL;
    v1[33] = 0LL;
    v1[34] = 0LL;
    v1[35] = 0LL;
  }
  return v1;
}
