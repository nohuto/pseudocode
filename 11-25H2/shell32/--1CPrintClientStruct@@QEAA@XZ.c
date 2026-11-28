/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x1801C8AF0
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18009F820 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0 @ 0x1805FF9D5 (_CAutoComplete--s_GripperWndProc_--_1_--dtor$0.c)
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0 @ 0x18060A272 (_CPropertyControlBase--v_BaseWindowProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
