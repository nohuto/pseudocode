/*
 * XREFs of ?accLocation@CSHAccessibleHWNDBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1805393A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::accLocation(CSHAccessibleHWNDBase *this, int *a2, int *a3, int *a4, int *a5)
{
  unsigned int v8; // ebx
  HWND v9; // rbp
  LONG top; // edx
  int v11; // eax
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = -2147352573;
  *a5 = 0;
  v9 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v9) )
  {
    Rect = 0LL;
    GetWindowRect(v9, &Rect);
    top = Rect.top;
    v11 = Rect.right - Rect.left;
    *a2 = Rect.left;
    *a3 = top;
    *a4 = v11;
    *a5 = Rect.bottom - top;
    return 0;
  }
  return v8;
}
