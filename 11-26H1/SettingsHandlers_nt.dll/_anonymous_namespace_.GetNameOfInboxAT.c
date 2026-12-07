/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  signed int v12; // r8d
  const wchar_t *v13; // rdx

  v3 = 0;
  if ( !a1 )
  {
    v12 = 8;
    v13 = L"narrator";
    goto LABEL_21;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v12 = 13;
    v13 = L"magnifierpane";
    goto LABEL_21;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = 3;
    v13 = L"osk";
    goto LABEL_21;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = 14;
    v13 = L"colorfiltering";
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v12 = 15;
    v13 = L"cursorindicator";
    goto LABEL_21;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = 10;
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
    v12 = 12;
    v13 = L"livecaptions";
    goto LABEL_21;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = 11;
    v13 = L"voiceaccess";
    goto LABEL_21;
  }
  if ( v11 == 1
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
  {
    v12 = 10;
    v13 = L"ScreenTint";
LABEL_21:
    ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v13, v12);
    return v3;
  }
  return (unsigned int)-2147024809;
}
