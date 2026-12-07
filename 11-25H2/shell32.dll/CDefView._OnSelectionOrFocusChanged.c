/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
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
    {
      v3 |= *((_DWORD *)this + 244);
    }
    else
    {
      *((_DWORD *)this + 222) = v2 | 0x10000;
    }
    *((_DWORD *)this + 244) = v3;
    if ( (v3 & 2) != 0 )
    {
      TrackOperation((IUnknown *)this, L"SelectionChanged", 1u, 0);
    }
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 136) > v4 )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    }
    else
    {
      SetTimer(*((HWND *)this + 90), 2uLL, v4, 0LL);
    }
    *((_QWORD *)this + 136) = TickCount64;
  }
}
