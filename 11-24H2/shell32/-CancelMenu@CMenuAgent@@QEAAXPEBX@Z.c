/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x18057734C
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1805773C0 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x180577680 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_180749808 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_180749810 |= 1u;
    if ( qword_180749800 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_180749800 + 80LL))(
        qword_180749800,
        (qword_1807497F8 + 136) & -(__int64)(qword_1807497F8 != 0),
        0LL);
  }
}
