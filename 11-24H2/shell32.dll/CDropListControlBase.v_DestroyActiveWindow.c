/*
 * XREFs of ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

void __fastcall CDropListControlBase::v_DestroyActiveWindow(CDropListControlBase *this)
{
  *((_QWORD *)this + 15) = 0LL;
  SafeDestroyWindow((HWND *)this + 41);
}
