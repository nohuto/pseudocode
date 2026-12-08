/*
 * XREFs of ?IsWithinWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAA_NAEBURect@Foundation@67@@Z
 * Callers:
 *     ?SnapWindow@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAX_KAEBURect@Foundation@67@U?$array_view@$$CBURect@Foundation@Windows@winrt@@@7@@Z
 *     ?SnapWindows@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXU?$array_view@$$CBUWindowId@UI@Windows@winrt@@@7@U?$array_view@$$CBURect@Foundation@Windows@winrt@@@7@@Z
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_OutOfProcSnapLayoutExtension@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::IsWithinWorkArea(
        winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager *this,
        const struct winrt::Windows::Foundation::Rect *a2)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  LONG v6; // r9d
  float v7; // xmm0_4
  LONG v8; // r10d
  float v9; // xmm1_4
  LONG v10; // r11d
  float v11; // xmm0_4
  LONG v12; // ebx
  float v13; // xmm1_4
  int v14; // eax
  float v15; // xmm0_4
  int v16; // ecx
  float v17; // xmm1_4
  struct tagRECT v19; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v20[6]; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_OutOfProcSnapLayoutExtension>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_OutOfProcSnapLayoutExtension>::GetImpl'::`2'::impl);
  v4 = *((float *)this + 18);
  v5 = *((float *)this + 19);
  v6 = (int)v4;
  v7 = v4 + *((float *)this + 20);
  v8 = (int)v5;
  v19.left = v6;
  v9 = v5 + *((float *)this + 21);
  v10 = (int)v7;
  v19.top = v8;
  v11 = *(float *)a2;
  v12 = (int)v9;
  v19.right = v10;
  v13 = *((float *)a2 + 1);
  v14 = (int)v11;
  v19.bottom = v12;
  v15 = v11 + *((float *)a2 + 2);
  v16 = (int)v13;
  if ( v6 >= v14 )
  {
    v6 = v14;
  }
  v20[0] = v6;
  v17 = v13 + *((float *)a2 + 3);
  if ( v8 >= v16 )
  {
    v8 = v16;
  }
  v20[1] = v8;
  if ( v10 <= (int)v15 )
  {
    v10 = (int)v15;
  }
  v20[2] = v10;
  if ( v12 <= (int)v17 )
  {
    v12 = (int)v17;
  }
  v20[3] = v12;
  return Geometry::operator==(v20, &v19);
}
