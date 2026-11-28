/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803C9BD0
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803C2B74 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180019CE8 (-IsHighContrast@@YAHXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18014AC34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x1801DC7EC (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802220C4 (--$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z @ 0x1803B9CDC (--$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetr.c)
 */

__int64 __fastcall OperationTileElement::s_CreateInstance(
        const struct CDUIResourceManager *a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  CDUIResourceManager *v5; // rcx
  int v6; // edi
  struct DirectUI::Element *v7; // r9
  struct DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rcx
  BOOL v12; // eax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-28h] BYREF
  BOOL v15; // [rsp+38h] [rbp-20h] BYREF
  int v16; // [rsp+3Ch] [rbp-1Ch] BYREF
  struct DirectUI::Element *v17; // [rsp+40h] [rbp-18h] BYREF

  v14 = 0LL;
  v6 = DirectUI::CreateAndInit<OperationTileElement,int>((__int64)a1, (__int64)a2, (__int64)a3, &v14);
  if ( v6 >= 0 )
  {
    v8 = v14;
    v17 = 0LL;
    v6 = CDUIResourceManager::CreateElement(v5, L"idOperationTile", v14, v7, 0LL, &v17);
    if ( v6 >= 0 )
    {
      *((_BYTE *)v8 + 232) = 0;
      v9 = StrToID(L"eltRegularTileHeader");
      Descendent = DirectUI::Element::FindDescendent(v8, v9);
      *((_QWORD *)v8 + 30) = element_cast<OperationTileHeader>((__int64)Descendent);
      v6 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        v12 = (unsigned __int8)ShouldAppsUseDarkMode(v11) && !(unsigned int)IsHighContrast();
        v15 = v12;
        v16 = 1;
        LODWORD(v14) = 2;
        CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
          (int *)&v14,
          &v16,
          &v15);
      }
      *a4 = v8;
      v8 = 0LL;
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
