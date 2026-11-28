/*
 * XREFs of ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102D70
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102CE0 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086794 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D78 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupMonikerFromRegistry(void *const a1, const char **a2)
{
  int v3; // eax
  const char *v4; // rdx
  int v5; // edi
  unsigned int v6; // ebx
  char v7; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"Moniker", 0x40u, (struct Common::StringBuffer *)a2);
  v4 = a2[1];
  v5 = v3;
  v6 = 0;
  if ( (int)(v3 + 0x80000000) < 0 || (v7 = 1, v5 == -2147024894) )
    v7 = 0;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x399,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v5,
    v7,
    (__int64)"LookupStringValue %ws",
    v4);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v6;
}
