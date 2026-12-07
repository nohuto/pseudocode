/*
 * XREFs of ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStaticPropertyControl::v_DrawContent(
        CStaticPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // rcx

  v6 = *((_QWORD *)this + 42);
  if ( !v6 || a5 || a4 == 16 )
  {
    return CPropertyControlBase::v_DrawContent(this, a2, a3, a4, a5);
  }
  else
  {
    return (*(__int64 (__fastcall **)(__int64, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)v6 + 136LL))(v6, a2, a3, 0LL);
  }
}
