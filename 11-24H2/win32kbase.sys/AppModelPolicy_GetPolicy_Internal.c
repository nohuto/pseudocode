/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callers:
 *     ?UserProcessImmersiveType@@YAJPEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@PEAXPEAW4_PROCESS_IMMERSIVE_TYPE@@PEAKPEAU_PS_PKG_CLAIM@@@Z
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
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
  ULONG Flags; // eax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v8 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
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
    {
      return v8;
    }
  }
  if ( (*a5 & 1) != 0 )
  {
    if ( (*a5 & 8) != 0 )
    {
      v9 = &unk_140274368;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) != 0 )
      {
        v9 = &unk_140274364;
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        v9 = &unk_14027436C;
      }
      else if ( (Flags & 4) != 0 )
      {
        v9 = &unk_14027434C;
      }
      else if ( (Flags & 0x400) != 0 )
      {
        v9 = &unk_14027435C;
      }
      else if ( (Flags & 0x800) != 0 )
      {
        v9 = &unk_140274360;
      }
      else if ( (Flags & 0x40) != 0 )
      {
        v9 = &unk_140274358;
      }
      else if ( (Flags & 8) != 0 )
      {
        v9 = &unk_140274354;
      }
      else
      {
        v9 = &unk_140274370;
        if ( (Flags & 0x40000) == 0 )
        {
          v9 = &unk_140274348;
        }
      }
    }
  }
  else
  {
    v9 = &unk_140274350;
  }
  *a3 = *v9;
  Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
  return v8;
}
