/*
 * XREFs of KiComputeTopologyConstants
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 *     KiComputeTopologyConstantsAmd
 *     KiComputeTopologyConstantsIntelCompatible
 */

char __fastcall KiComputeTopologyConstants(
        int a1,
        unsigned int a2,
        unsigned int a3,
        __int128 *a4,
        _OWORD *a5,
        __int64 a6)
{
  int IsEnabledNoReportingNoInline; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int *v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13[6]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)a6 = 0LL;
  *(_OWORD *)(a6 + 16) = 0LL;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    *(_OWORD *)v13 = *a5;
    KiComputeTopologyConstantsIntelCompatible(a1, a2, (__int64)v13, (int *)a6);
  }
  else if ( a1 == 1 )
  {
    v12 = *a4;
    *(_OWORD *)v13 = *a5;
    KiComputeTopologyConstantsAmd(a3, v13, (__int64)&v12, (int *)a6, v12);
  }
  *(_DWORD *)(a6 + 4) = *(_DWORD *)a6;
  IsEnabledNoReportingNoInline = Feature_PpmParkEx__private_IsEnabledNoReportingNoInline();
  v7 = *(_DWORD *)a6;
  if ( IsEnabledNoReportingNoInline )
  {
    v10 = (int *)(a6 + 8);
    if ( (v7 & 1) == 0 )
    {
      v7 |= 1u;
      *v10 = 1;
      *(_DWORD *)a6 = v7;
    }
    if ( (v7 & 2) == 0 )
    {
      v7 |= 2u;
      *(_DWORD *)(a6 + 12) = 1;
      *(_DWORD *)a6 = v7;
    }
    if ( (v7 & 4) == 0 )
    {
      IsEnabledNoReportingNoInline = *(_DWORD *)(a6 + 12);
      v7 |= 4u;
      *(_DWORD *)a6 = v7;
      *(_DWORD *)(a6 + 16) = IsEnabledNoReportingNoInline;
    }
    if ( (v7 & 8) == 0 )
    {
      IsEnabledNoReportingNoInline = *v10;
      v7 |= 8u;
      *(_DWORD *)a6 = v7;
      *(_DWORD *)(a6 + 20) = IsEnabledNoReportingNoInline;
    }
    if ( (v7 & 0x20) == 0 )
    {
      IsEnabledNoReportingNoInline = *(_DWORD *)(a6 + 16) * *(_DWORD *)(a6 + 8);
      v9 = v7 | 0x20;
      *(_DWORD *)(a6 + 28) = IsEnabledNoReportingNoInline;
      goto LABEL_20;
    }
  }
  else
  {
    if ( (v7 & 6) == 2 )
    {
      v8 = *(_DWORD *)(a6 + 12);
      v7 |= 4u;
      *(_DWORD *)a6 = v7;
      *(_DWORD *)(a6 + 16) = v8;
    }
    LOBYTE(IsEnabledNoReportingNoInline) = v7 & 9;
    if ( (v7 & 9) == 1 )
    {
      IsEnabledNoReportingNoInline = *(_DWORD *)(a6 + 8);
      v9 = v7 | 8;
      *(_DWORD *)(a6 + 20) = IsEnabledNoReportingNoInline;
LABEL_20:
      *(_DWORD *)a6 = v9;
    }
  }
  return IsEnabledNoReportingNoInline;
}
