/*
 * XREFs of ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LONG_PTR __fastcall CTextPropertyControl::v_BaseWindowProc(
        CTextPropertyControl *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        HWND hWnd)
{
  unsigned int v9; // esi

  if ( a3 == 273 && (_DWORD)a4 == 50331904 )
  {
    v9 = 0;
    if ( *((_QWORD *)this + 10) )
    {
      LOBYTE(v9) = GetWindowTextLengthW(hWnd) == 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10), v9);
    }
  }
  return CPropertyControlBase::v_BaseWindowProc(this, a2, a3, a4, (struct tagNMHDR *)hWnd);
}
