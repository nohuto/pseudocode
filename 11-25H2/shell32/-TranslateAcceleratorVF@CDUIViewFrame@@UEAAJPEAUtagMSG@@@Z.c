/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180053670
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x180053870 (-_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800538D0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180053D40 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180061BE0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x180137140 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18036C260 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v2; // ebx
  int v5; // r14d
  struct DirectUI::Element *v6; // rcx
  HWND hwnd; // rbx
  HWND v8; // rax
  BOOL v9; // ebx
  __int64 v10; // rcx
  struct DirectUI::Element *v13; // rcx
  __int64 v14; // rcx
  HWND Focus; // rax
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  struct tagMSG *v17; // [rsp+28h] [rbp-40h]

  v2 = 1;
  if ( !*((_DWORD *)this + 74) )
  {
    v14 = *((_QWORD *)this + 15);
    if ( !v14 )
      return v2;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
  }
  if ( a2->message - 256 > 9 )
    return v2;
  v5 = 0;
  if ( !CDUIViewFrame::_TryDetailsPanePreFilterMessage((CDUIViewFrame *)((char *)this - 16), a2) )
  {
    if ( (unsigned int)IsVK_TABCycler(a2)
      && (v13 = (struct DirectUI::Element *)*((_QWORD *)this + 14),
          v16 = 1LL,
          v17 = a2,
          DUI_WalkIUnknownElements(v13, (void (*)(struct IUnknown *, __int64))DUI_TranslateAcceleratorIO, (__int64)&v16),
          v2 = v16,
          v5 = 1,
          (_DWORD)v16) )
    {
      if ( (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 14), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 16));
        return 0;
      }
    }
    else if ( !v5 )
    {
      v6 = (struct DirectUI::Element *)*((_QWORD *)this + 14);
      v16 = 1LL;
      v17 = a2;
      DUI_WalkIUnknownElements(v6, (void (*)(struct IUnknown *, __int64))DUI_TranslateAcceleratorIO, (__int64)&v16);
      v2 = v16;
    }
    if ( v2 != 1 )
      return v2;
    hwnd = a2->hwnd;
    v8 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 360LL))(*((_QWORD *)this + 14));
    v9 = IsChild(v8, hwnd) && !IsChild(*((HWND *)this + 16), a2->hwnd);
    if ( (unsigned int)IsVK_TABCycler(a2)
      || !v9
      || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 10), Focus)) )
    {
      v10 = *((_QWORD *)this + 15);
      if ( v10 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v10 + 40LL))(v10, a2);
        if ( v2 != 1 )
          return v2;
      }
    }
    return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
  }
  return 0LL;
}
