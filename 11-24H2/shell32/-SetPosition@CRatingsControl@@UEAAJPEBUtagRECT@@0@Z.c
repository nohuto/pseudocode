/*
 * XREFs of ?SetPosition@CRatingsControl@@UEAAJPEBUtagRECT@@0@Z @ 0x18041C1D0
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18041B590 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetPosition(
        CRatingsControl *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 14);
  if ( v3 )
    SetWindowPos(
      v3,
      0LL,
      *(_QWORD *)&a2->left,
      HIDWORD(*(_QWORD *)&a2->left),
      *(_QWORD *)&a2->right - *(_QWORD *)&a2->left,
      HIDWORD(*(_QWORD *)&a2->right) - HIDWORD(*(_QWORD *)&a2->left),
      0x114u);
  return 0LL;
}
