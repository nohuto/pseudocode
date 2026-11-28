/*
 * XREFs of ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18041E650
 * Callers:
 *     ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x18041E710 (-v_HasTooltip@CStaticPropertyControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x1804B36A0 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CStaticPropertyControl::v_GetDrawClientRect(
        CStaticPropertyControl *this,
        HWND a2,
        HDC a3,
        struct tagRECT *a4)
{
  __int64 v7; // rcx
  tagRECT v8; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 42) )
  {
    GetClientRect(a2, a4);
    v7 = *((_QWORD *)this + 42);
    v8 = *a4;
    (*(void (__fastcall **)(__int64, HWND, struct tagRECT *, tagRECT *, _DWORD))(*(_QWORD *)v7 + 80LL))(
      v7,
      a2,
      a4,
      &v8,
      0);
  }
  else
  {
    CPropertyControlBase::v_GetDrawClientRect(this, a2, a3, a4);
  }
}
