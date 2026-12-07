/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned __int32 v9; // esi
  int v10; // ebx
  ULONG Flags; // eax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
  {
    *a5 = 0LL;
    v9 = 0;
    a4->Flags = 0;
    *a3 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
    {
      return v9;
    }
  }
  if ( (*(_BYTE *)a5 & 1) != 0 )
  {
    v10 = 8;
    if ( (*(_BYTE *)a5 & 8) != 0 )
    {
      v10 = 9;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) == 0 )
      {
        if ( (Flags & 4) != 0 )
        {
          v10 = 2;
        }
        else if ( (Flags & 0x400) != 0 )
        {
          v10 = 6;
        }
        else if ( (Flags & 0x800) != 0 )
        {
          v10 = 7;
        }
        else if ( (Flags & 0x40) != 0 )
        {
          v10 = 5;
        }
        else if ( (Flags & 8) != 0 )
        {
          v10 = 4;
        }
        else
        {
          v10 = (Flags & 0x40000) != 0 ? 10 : 1;
        }
      }
    }
  }
  else
  {
    v10 = 3;
  }
  *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[10 * (a2 - 1) + v10 - 1];
  if ( (a4->Flags & 0x100000) != 0 )
  {
    switch ( a2 )
    {
      case 1:
        *a3 = 65537;
        break;
      case 11:
        *a3 = 720897;
        break;
      case 28:
        *a3 = 1835008;
        break;
      case 57:
        *a3 = 3735552;
        break;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::GetImpl'::`2'::impl)
    && a2 == 15
    && (v10 == 1 || (unsigned int)(v10 - 6) <= 2) )
  {
    *a3 = 983040;
  }
  return v9;
}
