/*
 * XREFs of ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x18041EB48
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18041F330 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18011F174 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18041BF64 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x18041DDB8 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804206C8 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_OnOuterCreate(CMVPEditControl *this, HWND a2, const struct tagCREATESTRUCTW *a3)
{
  int ControlFromIUnknown; // ebx
  HFONT v6; // rdx
  HFONT Font; // rax
  _QWORD *v8; // rsi
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  *((_BYTE *)this + 696) |= 2u;
  *((_QWORD *)this + 15) = a2;
  *((_QWORD *)this + 43) = a2;
  Rect = 0LL;
  GetClientRect(a2, &Rect);
  ControlFromIUnknown = CMVPEditControl::_CreateEditWindow((HWND *)this, a2, &Rect);
  if ( ControlFromIUnknown >= 0 )
  {
    SetWindowTheme(*((HWND *)this + 44), *((LPCWSTR *)this + 22), *((LPCWSTR *)this + 23));
    Font = CPropertyControlBase::GetFont(this, v6);
    SendMessageW(*((HWND *)this + 44), 0x30u, (WPARAM)Font, 0LL);
    SendMessageW(*((HWND *)this + 44), 0x43Cu, 0LL, (LPARAM)this + 392);
    v8 = (_QWORD *)((char *)this + 400);
    ControlFromIUnknown = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 49))(
                            *((_QWORD *)this + 49),
                            &GUID_8cc497c0_a1df_11ce_8098_00aa0047be5d,
                            (char *)this + 400);
    if ( ControlFromIUnknown >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v8 + 144LL))(*v8, 0LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 160LL))(*v8);
      SendMessageW(*((HWND *)this + 44), 0x446u, 0LL, (LPARAM)this + 408);
      ControlFromIUnknown = CMVPEditControl::_LoadControlFromIUnknown(
                              (IUnknown **)this,
                              *((struct IUnknown **)this + 46));
      SendMessageW(*((HWND *)this + 44), 0x445u, 0LL, 2883602LL);
      SendMessageW(*((HWND *)this + 44), 0x441u, 0LL, 0LL);
      CMVPEditControl::_UpdatePromptString(this);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 168LL))(*v8);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v8 + 152LL))(*v8, 0LL);
    }
  }
  *((_BYTE *)this + 696) &= ~2u;
  return (__int64)ControlFromIUnknown >> 31;
}
