/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180085584 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18019B778 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  __int64 (__fastcall *v2)(__int64, const WCHAR *, __int64, int); // rax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( ((_DWORD)this[111] & 0x10000) != 0 )
  {
    KillTimer(this[90], 2uLL);
    if ( ((_BYTE)this[122] & 2) != 0 )
      CDefView::_FireEvent((CDefView *)this, 200, 0LL);
    if ( ((_BYTE)this[122] & 1) != 0 )
      CDefView::_FireEvent((CDefView *)this, 208, 0LL);
    *((_DWORD *)this + 222) &= ~0x10000u;
    if ( ((_BYTE)this[122] & 2) != 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             (IUnknown *)this,
             &IID_ITrackEvents,
             &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             &ppvOut) >= 0 )
      {
        v2 = *(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, int))(*(_QWORD *)ppvOut + 24LL);
        if ( v2 == CPerfTrackProvider::OperationEvent )
          CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"SelectionChanged", 1LL, 1);
        else
          ((void (__fastcall *)(void *, const wchar_t *, __int64))v2)(ppvOut, L"SelectionChanged", 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
}
