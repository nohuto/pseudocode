/*
 * XREFs of _Disconnect @ 0x1802921F4
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x1801D23C4 (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT Disconnect()
{
  HRESULT result; // eax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  result = CoCreateInstance(&CLSID_AuthUISessionControl, 0LL, 1u, &GUID_3d941c1a_a204_4435_a8a1_d91ed05896a5, &ppv);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL);
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
