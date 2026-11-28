/*
 * XREFs of ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010A1D4
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010A144 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069604 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::LookupDisplayNameFromRegistry(
        void *const a1,
        struct Common::StringBuffer *a2)
{
  int v3; // edi
  char v4; // al
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"DisplayName", 0x1FFu, a2);
  v4 = (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x32C,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v3,
    v4,
    (unsigned __int64)"LookupStringValue %ws %ws",
    L"DisplayName",
    *((_QWORD *)a2 + 1));
  result = 0LL;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return result;
}
