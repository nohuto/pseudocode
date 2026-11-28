/*
 * XREFs of ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x18014D500
 * Callers:
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x18014D4A0 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1802EA86C (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?SetTheme@CListViewHost@@UEAAJPEBG0@Z @ 0x18014D5C0 (-SetTheme@CListViewHost@@UEAAJPEBG0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, CListViewHost **); // r9
  CListViewHost *v6; // rcx
  int v7; // ebx
  __int64 (__fastcall *v8)(CListViewHost *__hidden, const unsigned __int16 *, const unsigned __int16 *); // rax
  int v9; // eax
  CListViewHost *v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, CListViewHost **))*((_QWORD *)this + 131);
  v6 = 0LL;
  v11 = 0LL;
  if ( v5 )
  {
    v7 = (**v5)(v5, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v11);
    v6 = v11;
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CListViewHost *__hidden, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v11 + 80LL);
      if ( v8 == CListViewHost::SetTheme )
        v9 = CListViewHost::SetTheme(v11, a2, a3);
      else
        v9 = v8(v11, a2, a3);
      v7 = v9;
      v6 = v11;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v6 )
    (*(void (__fastcall **)(CListViewHost *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
