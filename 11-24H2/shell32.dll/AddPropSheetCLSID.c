/*
 * XREFs of ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AddPropSheetCLSID(const struct _GUID *a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_ShellFldSetExt, 0LL, 1u, &GUID_000214e9_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64 (__fastcall *)(), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      lambda_ec62b3b0a4b371f0a6193b9ce65ad67a_::_lambda_invoker_cdecl_,
      a2);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
