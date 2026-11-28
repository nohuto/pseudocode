/*
 * XREFs of ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010026C
 * Callers:
 *     AppContainerLookupMoniker @ 0x1801001B0 (AppContainerLookupMoniker.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180065704 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801002FC (-LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C6F0 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupMoniker(void *const a1, struct Common::StringBuffer *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v5 = -2147024809;
    v7 = 973LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v5);
    return v5;
  }
  v4 = AppContainerRegistration::LookupMonikerFromRegistry(a1, a2);
  v5 = v4;
  if ( v4 != -2147024894 )
  {
    if ( v4 >= 0 )
      return 0LL;
    v7 = 978LL;
    goto LABEL_7;
  }
  v5 = AppContainerRegistration::LookupMonikerFromSRCache(a1, a2);
  if ( (v5 & 0x80000000) != 0 )
  {
    v7 = 982LL;
    goto LABEL_7;
  }
  v11 = 0;
  *(_OWORD *)v10 = 0LL;
  v8 = AppContainerRegistration::LookupDisplayNameFromSRCache(a1, (struct Common::StringBuffer *)v10);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v8 = AppContainerRegistration::RegisterSid(a1, a2, (const struct Common::COMMON_STRING *)v10);
    v5 = v8;
    if ( v8 >= 0 )
    {
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v10);
      return 0LL;
    }
    v9 = 987LL;
  }
  else
  {
    v9 = 985LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v8);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v10);
  return v5;
}
