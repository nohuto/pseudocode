/*
 * XREFs of ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x1804B2ED0
 * Callers:
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1804B22B4 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B2F80 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::_ShouldDrawBorders(CPropertyControlBase *this, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( *((_DWORD *)this + 38) )
  {
    if ( (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 88LL))(this) )
    {
      v5 = *((_DWORD *)this + 36);
      if ( (v5 & 4) == 0 )
        return (a2 & 6) != 0 && (v5 & 2) == 0;
    }
  }
  return v2;
}
