/*
 * XREFs of ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     ??0CDUIView@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Destroy@CDUIView@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDUIView::Create(
        __int64 a1,
        HWND a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v8; // edi
  CDUIView *v9; // rax
  __int64 v10; // rbx
  __int64 v12; // rdx
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (CDUIView *)wil::details::heap_allocator::allocate(0x160uLL);
  v10 = (__int64)v9;
  if ( v9 )
  {
    CDUIView::CDUIView(v9);
    *(_QWORD *)(v10 + 336) = a2;
    v8 = DirectUI::HWNDHost::Initialize(v10, 19LL, 3LL, (__int64)a3, (__int64)a4);
    if ( v8 < 0 )
    {
      CDUIView::Destroy((HWND *)v10);
    }
    else
    {
      LoadStringW(g_hinst, 0x9550u, Buffer, 64);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible(v10, v12);
      DirectUI::Element::SetAccName(v10, (__int64)Buffer);
      *a5 = (struct DirectUI::Element *)v10;
    }
  }
  return (unsigned int)v8;
}
