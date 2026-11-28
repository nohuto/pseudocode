/*
 * XREFs of ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18041A3E0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?_OnFocus@CCalendarControl@@AEAAXH@Z @ 0x180419F64 (-_OnFocus@CCalendarControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z @ 0x180419FAC (-_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z.c)
 */

LRESULT __fastcall CCalendarControl::s_SubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  switch ( uMsg )
  {
    case 2u:
      RemoveWindowSubclass(hWnd, CCalendarControl::s_SubclassProc, 0x100uLL);
      *(_QWORD *)(dwRefData + 120) = 0LL;
      break;
    case 7u:
    case 8u:
      if ( *(_DWORD *)(dwRefData + 136) > 1u )
        CCalendarControl::_OnFocus((CCalendarControl *)dwRefData, uMsg == 7);
      break;
    case 0x87u:
      return 4LL;
    case 0x100u:
      return CCalendarControl::_OnKeyDown((HWND *)dwRefData, wParam, lParam);
    default:
      if ( uMsg == 258 && ((_WORD)wParam == 9 || (_WORD)wParam == 13 || (_WORD)wParam == 27) )
        return 0LL;
      break;
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
