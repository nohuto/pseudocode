/*
 * XREFs of ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x180422E60
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18012F5B8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x180422B80 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 */

void __fastcall CCalendarControl::v_DestroyActiveWindow(CCalendarControl *this)
{
  CCalendarControl::v_Commit((struct _SYSTEMTIME *)this);
  SafeDestroyWindow((HWND *)this + 15);
  *((_DWORD *)this + 92) = 0;
}
