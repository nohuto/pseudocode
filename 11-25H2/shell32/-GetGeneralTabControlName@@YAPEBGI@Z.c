/*
 * XREFs of ?GetGeneralTabControlName@@YAPEBGI@Z @ 0x180391654
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A288C (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803A3480 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NW4R.c)
 */

const unsigned __int16 *__fastcall GetGeneralTabControlName(int a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl);
  v2 = a1 - 13075;
  if ( !v2 )
    return L"ReadOnly";
  v3 = v2 - 1;
  if ( !v3 )
    return L"Hidden";
  v4 = v3 - 1;
  if ( !v4 )
    return L"Archive";
  v5 = v4 - 77;
  if ( !v5 )
    return L"Advanced";
  v6 = v5 - 1;
  if ( !v6 )
    return L"ChangeFileType";
  v7 = v6 - 16;
  if ( !v7 )
    return L"RemoveMotw";
  if ( v7 == 1254 )
    return L"DriveProperties";
  return L"Unknown";
}
