/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x1801FF3C4
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18001AAB0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1801127E0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18015F048 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     _lambda_0ccc619fa98f46fc99911bd5ad020d80_::operator() @ 0x1802DB3FC (_lambda_0ccc619fa98f46fc99911bd5ad020d80_--operator().c)
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x1802E96DC (-NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1802EA340 (-OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802EAAD0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180484BE4 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FF424 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801FF4D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_62372070__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
