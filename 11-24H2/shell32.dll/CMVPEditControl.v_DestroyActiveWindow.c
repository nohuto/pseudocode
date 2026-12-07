/*
 * XREFs of ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

void __fastcall CMVPEditControl::v_DestroyActiveWindow(CMVPEditControl *this)
{
  HWND *v1; // rbx

  v1 = (HWND *)((char *)this + 344);
  *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 43), 0xB8u, 0LL, 0LL);
  SafeDestroyWindow(v1);
}
