/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x18023C874
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18023C694 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x18023C7A8 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18023D1C8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800615BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800935B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023D588 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r8
  const wchar_t *v13; // rdx

  v3 = 0;
  if ( !a1 )
  {
    v12 = 8LL;
    v13 = L"narrator";
    goto LABEL_21;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v12 = 13LL;
    v13 = L"magnifierpane";
    goto LABEL_21;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = 3LL;
    v13 = L"osk";
    goto LABEL_21;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = 14LL;
    v13 = L"colorfiltering";
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v12 = 15LL;
    v13 = L"cursorindicator";
    goto LABEL_21;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = 10LL;
    v13 = L"speechreco";
    goto LABEL_21;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
      1u,
      a3);
    v12 = 12LL;
    v13 = L"livecaptions";
    goto LABEL_21;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = 11LL;
    v13 = L"voiceaccess";
    goto LABEL_21;
  }
  if ( v11 == 1
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
  {
    v12 = 10LL;
    v13 = L"ScreenTint";
LABEL_21:
    ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v13, v12);
    return v3;
  }
  return (unsigned int)-2147024809;
}
