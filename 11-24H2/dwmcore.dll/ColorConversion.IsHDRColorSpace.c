/*
 * XREFs of ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?IsSDRReferencedWhite@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?NeedsHDRWorkingSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 */

bool __fastcall ColorConversion::IsHDRColorSpace(enum DXGI_COLOR_SPACE_TYPE a1)
{
  const WCHAR *v2; // rax
  const WCHAR *v3; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
  {
    v2 = (const WCHAR *)&unk_1803D8B88;
    v3 = L"D3D12 Compute Scribble";
    while ( *(_DWORD *)v2 != a1 )
    {
      v2 += 2;
      if ( v2 == L"D3D12 Compute Scribble" )
      {
        return 0;
      }
    }
  }
  else
  {
    v2 = (const WCHAR *)&unk_1803D5628;
    v3 = (const WCHAR *)&unk_1803D5644;
    do
    {
      if ( *(_DWORD *)v2 == a1 )
      {
        break;
      }
      v2 += 2;
    }
    while ( v2 != (const WCHAR *)&unk_1803D5644 );
  }
  return v2 != v3;
}
