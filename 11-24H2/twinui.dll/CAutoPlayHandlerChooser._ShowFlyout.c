/*
 * XREFs of ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ
 * Callees:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

void __fastcall CAutoPlayHandlerChooser::_ShowFlyout(HWND *this)
{
  struct AutoPlayTile *SelectedTile; // rdi
  HWND v3; // rcx

  if ( (int)CAutoPlayHandlerChooser::_CreateFlyout((CAutoPlayHandlerChooser *)this) >= 0 )
  {
    SelectedTile = CAutoPlayHandlerChooser::_GetSelectedTile((CAutoPlayHandlerChooser *)this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xDu, (__int64)&WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
    }
    (*(void (__fastcall **)(HWND))(*(_QWORD *)this[26] + 272LL))(this[26]);
    if ( SelectedTile )
    {
      (*(void (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)SelectedTile + 168LL))(SelectedTile);
    }
    v3 = this[20];
    if ( v3 )
    {
      DestroyWindow(v3);
      this[20] = 0LL;
    }
    *((_DWORD *)this + 33) = 1;
  }
}
