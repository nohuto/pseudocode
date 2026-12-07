/*
 * XREFs of ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z
 * Callees:
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPropertyControlBase::_GetBorderSize(
        CPropertyControlBase *this,
        struct _MARGINS *a2,
        HDC a3,
        unsigned int a4)
{
  if ( (unsigned int)CPropertyControlBase::_ShouldDrawBorders(this, a4) )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, struct _MARGINS *, HDC, _QWORD))(*(_QWORD *)this + 104LL))(
      this,
      a2,
      a3,
      a4);
  }
  else
  {
    *a2 = 0LL;
  }
}
