/*
 * XREFs of ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DefSubclassProc
 */

LRESULT __fastcall CDropListControlBase::s_subclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CDropListControlBase *dwRefData)
{
  LRESULT v10; // rbx

  if ( !dwRefData )
  {
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  }
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 8LL))(dwRefData);
  v10 = CDropListControlBase::_SubclassWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 16LL))(dwRefData);
  return v10;
}
