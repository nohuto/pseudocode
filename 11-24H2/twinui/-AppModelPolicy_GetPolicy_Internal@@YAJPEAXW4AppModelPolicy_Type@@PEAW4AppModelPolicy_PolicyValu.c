/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1801F9D60
 * Callers:
 *     ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1801F9D2C (-AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180200DB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned __int32 v8; // ebx
  _DWORD *v9; // rcx

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v8 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    v8 = 0;
    a4->Flags = 0;
    *a3 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
      return v8;
  }
  if ( (*(_BYTE *)a5 & 1) != 0 )
  {
    if ( (*(_BYTE *)a5 & 8) != 0 )
    {
      v9 = &unk_1804344A8;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v9 = &unk_1804344A4;
    }
    else if ( (a4->Flags & 0x4000) != 0 )
    {
      v9 = &unk_1804344AC;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v9 = &unk_18043448C;
    }
    else if ( (a4->Flags & 0x400) != 0 )
    {
      v9 = &unk_18043449C;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v9 = &unk_1804344A0;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v9 = &unk_180434498;
    }
    else if ( (a4->Flags & 8) != 0 )
    {
      v9 = &unk_180434494;
    }
    else
    {
      v9 = &unk_1804344B0;
      if ( (a4->Flags & 0x40000) == 0 )
        v9 = &unk_180434488;
    }
  }
  else
  {
    v9 = &unk_180434490;
  }
  *a3 = *v9;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::GetImpl'::`2'::impl);
  return v8;
}
