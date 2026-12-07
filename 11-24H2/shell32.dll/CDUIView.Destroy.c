/*
 * XREFs of ?Destroy@CDUIView@@QEAAJXZ
 * Callers:
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIView::Destroy(HWND *this)
{
  __int64 v1; // rdx

  v1 = *((unsigned int *)this + 87);
  if ( (_DWORD)v1 )
  {
    SendMessageW(this[42], v1, 0LL, 0LL);
  }
  LOBYTE(v1) = 1;
  return DirectUI::Element::Destroy((__int64)this, v1);
}
