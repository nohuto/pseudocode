/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x180429A78
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18042BCA0 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CScopeDialog::_ApplyUIInfo(CScopeDialog *this)
{
  HWND *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  LPCWSTR lpString; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR v6; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR v7; // [rsp+30h] [rbp-10h] BYREF

  lpString = 0LL;
  v2 = (HWND *)((char *)this + 48);
  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27), &lpString) >= 0 )
  {
    SetDlgItemTextW(*v2, 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  v3 = *((_QWORD *)this + 27);
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v3 + 32LL))(v3, &v6) >= 0 )
  {
    SetDlgItemTextW(*v2, 262, v6);
    CoTaskMemFree((LPVOID)v6);
  }
  v4 = *((_QWORD *)this + 27);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v4 + 40LL))(v4, &v7) >= 0 )
  {
    SetDlgItemTextW(*v2, 1, v7);
    CoTaskMemFree((LPVOID)v7);
  }
}
