/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x180292890
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802926BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1802927CC (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1802931C0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1802933B4 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180037990 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800B5AA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1802935BC (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  const wchar_t *v13; // rdx
  __int64 v14; // r8

  v4 = 0;
  if ( !a1 )
  {
    v13 = L"narrator";
    v14 = -1LL;
    do
      ++v14;
    while ( aNarrator[v14] );
    goto LABEL_38;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    v13 = L"magnifierpane";
    v14 = -1LL;
    do
      ++v14;
    while ( aMagnifierpane[v14] );
    goto LABEL_38;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v13 = L"osk";
    v14 = -1LL;
    do
      ++v14;
    while ( aOsk[v14] );
    goto LABEL_38;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = L"colorfiltering";
    v14 = -1LL;
    do
      ++v14;
    while ( aColorfiltering_2[v14] );
    goto LABEL_38;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = L"cursorindicator";
    v14 = -1LL;
    do
      ++v14;
    while ( aCursorindicato_0[v14] );
    goto LABEL_38;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = L"speechreco";
    v14 = -1LL;
    do
      ++v14;
    while ( aSpeechreco[v14] );
    goto LABEL_38;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v13 = L"livecaptions";
    v14 = -1LL;
    do
      ++v14;
    while ( aLivecaptions[v14] );
    goto LABEL_38;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = L"voiceaccess";
    v14 = -1LL;
    do
      ++v14;
    while ( aVoiceaccess[v14] );
    goto LABEL_38;
  }
  if ( v12 == 1
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
  {
    v13 = L"ScreenTint";
    v14 = -1LL;
    do
      ++v14;
    while ( aScreentint[v14] );
LABEL_38:
    ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v13, v14);
    return v4;
  }
  return (unsigned int)-2147024809;
}
