/*
 * XREFs of ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EEF0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040E8A4 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 8LL))(dwRefData);
  v10 = CDropListControlBase::_SubclassWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 16LL))(dwRefData);
  return v10;
}
