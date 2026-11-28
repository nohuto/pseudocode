/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x18009FCF0
 * Callers:
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18009EA4C (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     AppModelPolicy_GetPolicy @ 0x18009F584 (AppModelPolicy_GetPolicy.c)
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline @ 0x18018E478 (Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // esi
  int v10; // ebx
  _DWORD *v11; // rdx

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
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
      return v9;
  }
  if ( (*a5 & 1) != 0 )
  {
    v10 = 8;
    if ( (*a5 & 8) != 0 )
    {
      v10 = 9;
      v11 = &unk_1802E5E60;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v11 = &unk_1802E5E5C;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v10 = 2;
      v11 = &unk_1802E5E44;
    }
    else if ( (a4->Flags & 0x400) != 0 )
    {
      v10 = 6;
      v11 = &unk_1802E5E54;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v10 = 7;
      v11 = &unk_1802E5E58;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v10 = 5;
      v11 = &unk_1802E5E50;
    }
    else if ( (a4->Flags & 8) != 0 )
    {
      v10 = 4;
      v11 = &unk_1802E5E4C;
    }
    else if ( (a4->Flags & 0x40000) != 0 )
    {
      v10 = 10;
      v11 = &unk_1802E5E64;
    }
    else
    {
      v10 = 1;
      v11 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
    }
  }
  else
  {
    v10 = 3;
    v11 = &unk_1802E5E48;
  }
  *a3 = v11[10 * (a2 - 1)];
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
  if ( (unsigned int)Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline()
    && a2 == 15
    && (v10 == 1 || (unsigned int)(v10 - 6) <= 2) )
  {
    *a3 = 983040;
  }
  return v9;
}
