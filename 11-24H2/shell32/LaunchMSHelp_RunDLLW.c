/*
 * XREFs of LaunchMSHelp_RunDLLW @ 0x18024A6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall LaunchMSHelp_RunDLLW(__int64 a1, __int64 a2, const OLECHAR *a3)
{
  OLECHAR *v4; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 1u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
    {
      v4 = SysAllocString(a3);
      if ( v4 )
      {
        (*(void (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 24LL))(ppv, v4);
        SysFreeString(v4);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
}
