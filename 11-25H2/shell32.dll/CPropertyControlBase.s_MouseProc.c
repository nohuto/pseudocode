/*
 * XREFs of ?s_MouseProc@CPropertyControlBase@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 */

LRESULT __fastcall CPropertyControlBase::s_MouseProc(
        CPropertyControlBase *code,
        WPARAM wParam,
        struct tagMOUSEHOOKSTRUCTEX *lParam)
{
  if ( (int)code >= 0 && CPropertyControlBase::s_pHookedControl )
  {
    return CPropertyControlBase::_MouseProc(code, (int)code, wParam, lParam);
  }
  else
  {
    return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, (int)code, wParam, (LPARAM)lParam);
  }
}
