/*
 * XREFs of ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CConflictResolutionDlg::Create(struct DirectUI::Element **a1, HINSTANCE a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v3 = -2147024882;
  v4 = wil::details::heap_allocator::allocate(0x1B8uLL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::HWNDElement::HWNDElement((__int64)v4);
    *v5 = &CConflictResolutionDlg::`vftable'{for `DirectUI::HWNDElement'};
    v5[32] = &CConflictResolutionDlg::`vftable'{for `ITileIconLoader'};
    v5[47] = 0LL;
    v5[48] = 0LL;
    v5[50] = 0LL;
    v5[53] = 0LL;
    *((_BYTE *)v5 + 432) = 0;
    v3 = 0;
    *a1 = (struct DirectUI::Element *)v5;
  }
  return v3;
}
