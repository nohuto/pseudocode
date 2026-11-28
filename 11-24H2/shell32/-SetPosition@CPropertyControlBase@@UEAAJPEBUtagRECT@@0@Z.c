/*
 * XREFs of ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x1804B1DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1800F1B50 (-_UpdateTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetPosition(
        CPropertyControlBase *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  HWND v4; // rcx

  v4 = (HWND)*((_QWORD *)this + 6);
  if ( v4 )
  {
    SetWindowPos(
      v4,
      0LL,
      *(_QWORD *)&a2->left,
      HIDWORD(*(_QWORD *)&a2->left),
      *(_QWORD *)&a2->right - *(_QWORD *)&a2->left,
      HIDWORD(*(_QWORD *)&a2->right) - HIDWORD(*(_QWORD *)&a2->left),
      0x14u);
    CPropertyControlBase::_UpdateTooltip((CPropertyControlBase *)((char *)this - 64));
  }
  return 0LL;
}
