/*
 * XREFs of ?s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DefSubclassProc
 */

LRESULT __fastcall CDropListControlBase::s_subclassBaseProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  LRESULT v10; // rbx

  if ( !dwRefData )
  {
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  }
  (*((void (__fastcall **)(HWND *))*dwRefData + 1))(dwRefData);
  v10 = CDropListControlBase::_SubclassBaseWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*((void (__fastcall **)(HWND *))*dwRefData + 2))(dwRefData);
  return v10;
}
