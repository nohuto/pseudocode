/*
 * XREFs of wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800D88DC
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D8450 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@QEAA_NXZ @ 0x1801EB1D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ @ 0x1801EB594 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EB954 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EC660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4Reportin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // esi
  unsigned int v10; // ecx
  char v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett
  int v15; // r8d

  LODWORD(result) = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v10 = result | 1;
    v11 = result;
    if ( ((((unsigned int)result | 1) >> 14) & 1) != v8 )
    {
      if ( ((v10 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v10 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v10 = result & 0xFFFFC01E | 1;
      }
      v15 = 0;
      if ( a2 == 4 )
        v15 = 0x4000;
      v10 = v10 & 0xFFFFBFFF | v15;
    }
    v12 = (v10 >> 5) & 0x1FF;
    v13 = v12 + a3;
    if ( v12 + a3 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = a3;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v10 ^ (unsigned __int16)(32 * v13)) & 0x3FE0 ^ v10,
                             result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v11 & 1) == 0;
  return result;
}
