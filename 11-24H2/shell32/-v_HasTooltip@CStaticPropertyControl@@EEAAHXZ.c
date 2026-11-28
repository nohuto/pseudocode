/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x18041E710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18041E650 (-v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ @ 0x1804B37E0 (-v_HasTooltip@CPropertyControlBase@@MEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStaticPropertyControl::v_HasTooltip(HWND *this)
{
  HWND v2; // rdx
  HDC DC; // rdi
  unsigned int v5; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v6[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v7; // [rsp+40h] [rbp-20h] BYREF

  v5 = 0;
  if ( !this[42] )
    return CPropertyControlBase::v_HasTooltip((CPropertyControlBase *)this);
  v2 = this[14];
  if ( !v2 )
    return CPropertyControlBase::v_HasTooltip((CPropertyControlBase *)this);
  v7 = 0LL;
  CStaticPropertyControl::v_GetDrawClientRect((CStaticPropertyControl *)this, v2, 0LL, &v7);
  DC = GetDC(this[14]);
  if ( DC )
  {
    v6[0] = v7.right - v7.left;
    v6[1] = v7.bottom - v7.top;
    (*(void (__fastcall **)(HWND, HDC, _DWORD *, unsigned int *))(*(_QWORD *)this[42] + 160LL))(this[42], DC, v6, &v5);
    ReleaseDC(this[14], DC);
  }
  return v5;
}
