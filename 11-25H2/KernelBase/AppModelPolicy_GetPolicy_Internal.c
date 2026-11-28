/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x180107694
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x180107600 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     AppModelPolicy_GetPolicy @ 0x180107660 (AppModelPolicy_GetPolicy.c)
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline @ 0x18018F3A8 (Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // edi
  int v10; // ebx
  ULONG Flags; // eax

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
    if ( (*a5 & 8) != 0 )
    {
      v10 = 9;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) != 0 )
      {
        v10 = 8;
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        v10 = 10;
      }
      else
      {
        v10 = 4;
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
        else if ( (Flags & 8) == 0 )
        {
          v10 = (Flags & 0x40000) != 0 ? 11 : 1;
        }
      }
    }
  }
  else
  {
    v10 = 3;
  }
  *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[11 * (a2 - 1) + v10 - 1];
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
      case 58:
        *a3 = 3801088;
        break;
    }
  }
  if ( (unsigned int)Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline()
    && a2 == 15
    && (v10 == 1 || (unsigned int)(v10 - 6) <= 1 || v10 == 8) )
  {
    *a3 = 983040;
  }
  return v9;
}
