/*
 * XREFs of ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x18010E79C
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18010E380 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ??$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z @ 0x18010D580 (--$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1217894712@@@details@wil@@QEAA_NXZ @ 0x180361214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1217894712@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall ResourceHolder::ValidateProviderEntry(
        ResourceHolder *this,
        const struct ProviderWrapper *a2,
        unsigned __int64 a3)
{
  char *v5; // rdx
  unsigned int v6; // r8d
  const struct ProviderWrapper *v7; // rdx

  if ( *(_DWORD *)a2 == 1414939991
    && (v5 = (char *)a2 + *((unsigned int *)a2 + 1), v5 >= (char *)a2)
    && (unsigned __int64)v5 <= a3
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1217894712>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1217894712>::GetImpl'::`2'::impl)
      ? (const struct ProviderWrapper *)(v7 = a2, v6 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL))
      : (v6 = *((_DWORD *)a2 + 3), v7 = (const struct ProviderWrapper *)((char *)a2 + 16)),
        ResourceHolder::ValidateRecord<ResourceIndex>(this, v7, v6)) )
  {
    return 0LL;
  }
  else
  {
    return 13LL;
  }
}
