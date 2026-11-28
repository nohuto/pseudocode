/*
 * XREFs of ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x1804BDEC8
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1800E93F0 (-_UpdateTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPropertyControlBase::_OnBaseSize(CPropertyControlBase *this, HWND a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  int X[4]; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 && *((_QWORD *)this + 15) )
  {
    v4 = *(_QWORD *)this;
    v5 = *((_QWORD *)this + 14);
    *(_OWORD *)X = 0LL;
    (*(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, int *))(v4 + 176))(this, v5, 0LL, X);
    SetWindowPos(*((HWND *)this + 15), 0LL, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x14u);
  }
  CPropertyControlBase::_UpdateTooltip(this);
}
