/*
 * XREFs of ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

void __fastcall CTextPropertyControl::v_DestroyActiveWindow(CTextPropertyControl *this)
{
  *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 15), 0xB8u, 0LL, 0LL);
  SafeDestroyWindow((HWND *)this + 15);
}
