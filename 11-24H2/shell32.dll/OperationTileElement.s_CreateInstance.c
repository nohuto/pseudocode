/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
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
  __int64 Descendent; // rax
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
      v9 = StrToID((__int64)L"eltRegularTileHeader");
      Descendent = DirectUI::Element::FindDescendent((__int64)v8, v9);
      *((_QWORD *)v8 + 30) = element_cast<OperationTileHeader>(Descendent);
      v6 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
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
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
  }
  return (unsigned int)v6;
}
