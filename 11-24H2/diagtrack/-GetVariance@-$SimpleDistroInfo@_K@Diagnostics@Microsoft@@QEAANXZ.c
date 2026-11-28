/*
 * XREFs of ?GetVariance@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ @ 0x18018E2C8
 * Callers:
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x18013F02C (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
 * Callees:
 *     <none>
 */

double __fastcall Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::GetVariance(__int64 a1)
{
  unsigned __int64 v2; // rcx
  __int64 v4; // rcx
  double v5; // xmm1_8

  v2 = *(_QWORD *)a1;
  if ( v2 < 2 )
    return 0.0;
  v4 = v2 - 1;
  if ( v4 < 0 )
    v5 = (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1)) + (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1));
  else
    v5 = (double)(int)v4;
  return *(double *)(a1 + 32) / v5;
}
