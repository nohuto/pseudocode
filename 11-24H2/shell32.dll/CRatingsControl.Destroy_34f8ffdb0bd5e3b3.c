/*
 * XREFs of ?Destroy@CRatingsControl@@UEAAJXZ
 * Callers:
 *     ?Destroy@CRatingsControl@@W7EAAJXZ
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CRatingsControl::Destroy(CRatingsControl *this)
{
  *((_DWORD *)this + 26) = 1;
  SafeDestroyWindow((HWND *)this + 14);
  *((_DWORD *)this + 55) = 0;
  return 0LL;
}
