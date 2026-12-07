/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z
 *     ??$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YAPEAVConflictInterruptElement@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 *     ?IsHighContrast@@YAHXZ
 */

__int64 __fastcall ConflictInterruptElement::s_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IConflictInterrupt *a4,
        struct IUnknown *a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 *v9; // r14
  int v10; // ebx
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rdx
  int v18; // esi
  __int64 v19; // rcx
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = a1;
  v9 = a9;
  v10 = 0;
  v14 = 0LL;
  *a9 = 0LL;
  v15 = DirectUI::HNewAndZero<ConflictInterruptElement>();
  v16 = (__int64)v15;
  if ( v15 )
  {
    v18 = DirectUI::Element::Initialize((__int64)v15, 0LL, 0LL, 0LL);
    if ( v18 < 0 )
    {
      DirectUI::Element::Destroy(v16, 0LL);
    }
    else
    {
      v14 = v16;
    }
    if ( v18 >= 0 )
    {
      v18 = ConflictInterruptElement::_Initialize(v14, v17, a2, a3, a4, a5, a6);
      if ( v18 < 0 )
      {
        if ( v14 )
        {
          DirectUI::Element::Destroy(v14, 0LL);
        }
      }
      else
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned __int8)ShouldAppsUseDarkMode(v19) && !(unsigned int)IsHighContrast() )
          {
            v10 = 1;
          }
          LODWORD(v21) = v10;
          LODWORD(a9) = 2;
          a7 = 2;
          CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
            &a7,
            (int *)&a9,
            (int *)&v21);
        }
        *v9 = v14;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}
