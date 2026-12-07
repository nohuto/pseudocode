/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  __int64 (__fastcall *v2)(__int64, const wchar_t *, int, int); // rax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( ((_DWORD)this[111] & 0x10000) != 0 )
  {
    KillTimer(this[90], 2uLL);
    if ( ((_BYTE)this[122] & 2) != 0 )
    {
      CDefView::_FireEvent((CDefView *)this, 200, 0LL);
    }
    if ( ((_BYTE)this[122] & 1) != 0 )
    {
      CDefView::_FireEvent((CDefView *)this, 208, 0LL);
    }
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
        v2 = *(__int64 (__fastcall **)(__int64, const wchar_t *, int, int))(*(_QWORD *)ppvOut + 24LL);
        if ( v2 == CPerfTrackProvider::OperationEvent )
        {
          CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"SelectionChanged", 1, 1);
        }
        else
        {
          ((void (__fastcall *)(void *, const wchar_t *, __int64))v2)(ppvOut, L"SelectionChanged", 1LL);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
}
