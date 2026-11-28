/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180417700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18011F174 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z @ 0x180414E10 (-CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_BaseWindowProc(
        HWND *this,
        HWND a2,
        UINT a3,
        unsigned int a4,
        LPARAM lParam)
{
  int v6; // ecx
  __int64 v10; // rsi
  HFONT Font; // rax
  HWND v12; // rcx
  HWND v14; // rcx

  v6 = 0;
  v10 = 1LL;
  switch ( a3 )
  {
    case 0x30u:
LABEL_4:
      Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, (HFONT)a2);
      SendMessageW(this[42], 0x30u, (WPARAM)Font, 0LL);
      v12 = this[46];
      this[46] = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v12 + 16LL))(v12);
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
    case 0x4Eu:
      if ( lParam && *(HWND *)lParam == this[42] )
      {
        if ( *(_DWORD *)(lParam + 16) == -24 )
        {
          CHyperlinkPropertyControl::CustomDrawText(
            (CHyperlinkPropertyControl *)(this + 41),
            *(HDC *)(lParam + 24),
            *(const unsigned __int16 **)(lParam + 32),
            *(_DWORD *)(lParam + 40),
            *(struct tagRECT **)(lParam + 48),
            *(_DWORD *)(lParam + 56),
            *(_DWORD *)(lParam + 60));
LABEL_16:
          v6 = 1;
          goto LABEL_17;
        }
        if ( *(_DWORD *)(lParam + 16) == -4 || *(_DWORD *)(lParam + 16) == -2 )
        {
          v14 = this[10];
          if ( v14 )
            (*(void (__fastcall **)(HWND, LPARAM))(*(_QWORD *)v14 + 72LL))(v14, lParam + 40);
          goto LABEL_16;
        }
      }
LABEL_17:
      if ( v6 )
        return v10;
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
    case 0x31Au:
      goto LABEL_4;
  }
  return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
}
