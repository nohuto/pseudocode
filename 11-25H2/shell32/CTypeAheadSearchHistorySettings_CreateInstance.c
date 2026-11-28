/*
 * XREFs of CTypeAheadSearchHistorySettings_CreateInstance @ 0x180536BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18048FB70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ??$Make@VCTypeAheadSearchHistorySettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistorySettings@@@12@XZ @ 0x180536558 (--$Make@VCTypeAheadSearchHistorySettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTypeAheadSe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadSearchHistorySettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD *); // rbx
  unsigned int v6; // edi
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u);
  Microsoft::WRL::Details::Make<CTypeAheadSearchHistorySettings,>(&v8);
  v5 = v8;
  if ( v8 )
    v6 = (**v8)(v8, a2, a3);
  else
    v6 = -2147024882;
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v5)[2])(v5);
  return v6;
}
