/*
 * XREFs of ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x180487D10
 * Callers:
 *     ?TranslateAcceleratorIO@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x180487D00 (-TranslateAcceleratorIO@CSharePointView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180053D40 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?HasFocusIO@CSharePointView@@UEAAJXZ @ 0x180486DD0 (-HasFocusIO@CSharePointView@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::TranslateAcceleratorW(CSharePointView *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  HWND v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( !(unsigned int)CSharePointView::HasFocusIO((CSharePointView *)((char *)this + 40))
    && !(unsigned int)IsVK_TABCycler(a2) )
  {
    v5 = (HWND)*((_QWORD *)this + 229);
    v7 = 0LL;
    lParam[0] = (LPARAM)&GUID_00000117_0000_0000_c000_000000000046;
    lParam[1] = (LPARAM)&v7;
    if ( (int)SendMessageW(v5, 0x400u, 0x10uLL, (LPARAM)lParam) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v7 + 40LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
