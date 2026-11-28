/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ @ 0x1801F0E68
 * Callers:
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18006B794 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803A4630 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F0EC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F0F78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_61051567__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
