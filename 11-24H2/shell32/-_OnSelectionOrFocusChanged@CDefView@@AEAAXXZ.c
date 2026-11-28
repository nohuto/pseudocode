/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18019B778
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800A618C (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6668 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801BC360 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // ecx
  int v3; // eax
  UINT v4; // edi
  ULONGLONG TickCount64; // rsi

  *((_DWORD *)this + 222) &= ~0x2000u;
  if ( (*((_BYTE *)this + 972) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    CDefView::_ClearCachedSelection(this);
  }
  if ( *((_QWORD *)this + 133) )
  {
    v2 = *((_DWORD *)this + 222);
    v3 = *((_DWORD *)this + 243);
    if ( (v2 & 0x10000) != 0 )
      v3 |= *((_DWORD *)this + 244);
    else
      *((_DWORD *)this + 222) = v2 | 0x10000;
    *((_DWORD *)this + 244) = v3;
    if ( (v3 & 2) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 0);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 136) > v4 )
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    else
      SetTimer(*((HWND *)this + 90), 2uLL, v4, 0LL);
    *((_QWORD *)this + 136) = TickCount64;
  }
}
