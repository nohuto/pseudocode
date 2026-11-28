/*
 * XREFs of ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x180381F3C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18019EFAC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTitleBar(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned __int64 v6; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-270h] BYREF
  WCHAR Buffer[120]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String[176]; // [rsp+120h] [rbp-178h] BYREF

  v2 = *((_QWORD *)this + 56);
  v3 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v6, &v7);
  if ( v6 <= v7 )
  {
    if ( v7 )
      v3 = 100 * v6 / v7;
  }
  else
  {
    v3 = 100;
  }
  LoadStringW(g_hinst, 0x80B0u, Buffer, 120);
  StringCchPrintfW(String, 170LL, Buffer, v3);
  SetWindowTextW(*((HWND *)this + 35), String);
  return v4;
}
