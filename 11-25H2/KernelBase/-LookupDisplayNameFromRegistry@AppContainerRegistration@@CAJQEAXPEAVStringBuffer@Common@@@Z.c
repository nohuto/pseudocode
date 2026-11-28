/*
 * XREFs of ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010728C
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801071FC (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086794 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D78 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupDisplayNameFromRegistry(
        void *const a1,
        struct Common::StringBuffer *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  int v5; // edi
  unsigned int v6; // ebx
  char v7; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"DisplayName", 0x1FFu, a2);
  v4 = *((_QWORD *)a2 + 1);
  v5 = v3;
  v6 = 0;
  if ( (int)(v3 + 0x80000000) < 0 || (v7 = 1, v5 == -2147024894) )
    v7 = 0;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x32C,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v5,
    v7,
    (__int64)"LookupStringValue %ws %ws",
    L"DisplayName",
    v4);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v6;
}
