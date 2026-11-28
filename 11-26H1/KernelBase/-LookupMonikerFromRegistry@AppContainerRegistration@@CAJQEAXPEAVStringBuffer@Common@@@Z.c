/*
 * XREFs of ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801002FC
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010026C (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069604 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::LookupMonikerFromRegistry(void *const a1, const char **a2)
{
  int v3; // edi
  char v4; // al
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"Moniker", 0x40u, (struct Common::StringBuffer *)a2);
  v4 = (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x399,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v3,
    v4,
    (unsigned __int64)"LookupStringValue %ws",
    a2[1]);
  result = 0LL;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return result;
}
