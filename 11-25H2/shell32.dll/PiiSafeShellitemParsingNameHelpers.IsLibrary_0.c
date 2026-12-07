/*
 * XREFs of PiiSafeShellitemParsingNameHelpers::IsLibrary_0
 * Callers:
 *     ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall PiiSafeShellitemParsingNameHelpers::IsLibrary_0(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  bool v2; // si
  int (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  v3 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v5 + 112LL))(
           v5,
           &PKEY_NamespaceCLSID,
           &v6) >= 0 )
    {
      v2 = _(&v6, qword_1806973C0);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v2;
}
