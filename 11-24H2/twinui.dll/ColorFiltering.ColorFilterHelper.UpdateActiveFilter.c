/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ??$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z
 *     ?_ConvertToPercent@Filters@ColorFiltering@@YAMK@Z
 *     ?_GetAppearance@Filters@ColorFiltering@@YA?AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z
 *     ?UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  char v0; // di
  char v1; // si
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  float v8; // xmm0_4
  const struct _MAGN_COLOR_TRANSFORM *v9; // rcx
  float v10; // xmm0_4
  const struct _MAGN_COLOR_TRANSFORM *v11; // r9
  const struct _MAGN_COLOR_TRANSFORM *v12; // r8
  __int128 v13; // xmm1
  struct _MAGN_COLOR_TRANSFORM *v14; // rax
  float v15; // xmm0_4
  struct _MAGN_COLOR_TRANSFORM *v16; // [rsp+30h] [rbp-D8h]
  struct _MAGN_COLOR_TRANSFORM *v17; // [rsp+38h] [rbp-D0h]
  struct _MAGN_COLOR_TRANSFORM *v18; // [rsp+40h] [rbp-C8h]
  struct _MAGN_COLOR_TRANSFORM *v19; // [rsp+48h] [rbp-C0h]
  struct _MAGN_COLOR_TRANSFORM *v20; // [rsp+50h] [rbp-B8h]
  struct _MAGN_COLOR_TRANSFORM *v21; // [rsp+58h] [rbp-B0h]
  struct _MAGN_COLOR_TRANSFORM *v22; // [rsp+60h] [rbp-A8h]
  ColorFiltering::Filters *v23; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v24[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  HKEY v28[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-50h]
  __int128 v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D8h] [rbp-30h]
  __int128 v33; // [rsp+E8h] [rbp-20h]
  __int128 v34; // [rsp+F8h] [rbp-10h]
  int v35; // [rsp+108h] [rbp+0h]
  __int128 v36; // [rsp+118h] [rbp+10h] BYREF
  __int128 v37; // [rsp+128h] [rbp+20h]
  __int128 v38; // [rsp+138h] [rbp+30h]
  __int128 v39; // [rsp+148h] [rbp+40h]
  __int128 v40; // [rsp+158h] [rbp+50h]
  __int128 v41; // [rsp+168h] [rbp+60h]
  int v42; // [rsp+178h] [rbp+70h]
  __int128 v43; // [rsp+188h] [rbp+80h] BYREF
  __int128 v44; // [rsp+198h] [rbp+90h]
  __int128 v45; // [rsp+1A8h] [rbp+A0h]
  __int128 v46; // [rsp+1B8h] [rbp+B0h]
  __int128 v47; // [rsp+1C8h] [rbp+C0h]
  __int128 v48; // [rsp+1D8h] [rbp+D0h]
  int v49; // [rsp+1E8h] [rbp+E0h]
  __int128 v50; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v51; // [rsp+208h] [rbp+100h]
  __int128 v52; // [rsp+218h] [rbp+110h]
  __int128 v53; // [rsp+228h] [rbp+120h]
  __int128 v54; // [rsp+238h] [rbp+130h]
  __int128 v55; // [rsp+248h] [rbp+140h]
  int v56; // [rsp+258h] [rbp+150h]

  v24[0] = -1;
  v23 = (ColorFiltering::Filters *)0x6400000046LL;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    v0 = 1;
    memset(v28, 0, sizeof(v28));
    v1 = 1;
    v2 = 1;
    if ( (unsigned int)ATL::CRegKey::Open(
                         v28,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                         1u) )
    {
      goto LABEL_22;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v28, L"FilterType", (BYTE *)v24) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v25, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v25, L"FilterType", (BYTE *)v24) )
      {
        v0 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v24[0]);
      }
      ATL::CRegKey::Close(&v25);
    }
    else
    {
      v0 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v28, L"Intensity", (BYTE *)&v23 + 4) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v25, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v25, L"Intensity", (BYTE *)&v23 + 4) )
      {
        v1 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsIntensity(SHIDWORD(v23));
      }
      ATL::CRegKey::Close(&v25);
    }
    else
    {
      v1 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v28, L"Gain", (BYTE *)&v23) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v25, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v25, L"Gain", (BYTE *)&v23) )
      {
        v2 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsGain((int)v23);
      }
      ATL::CRegKey::Close(&v25);
    }
    else
    {
      v2 = 0;
    }
    if ( v0 )
    {
LABEL_22:
      v24[0] = 0;
    }
    if ( v1 )
    {
      HIDWORD(v23) = 100;
    }
    if ( v2 )
    {
      LODWORD(v23) = 70;
    }
    ATL::CRegKey::Close(v28);
  }
  memset_0(&v36, 0, 0x64uLL);
  switch ( v24[0] )
  {
    case 0u:
      v5 = 1065353216;
      v36 = ColorFiltering::Filters::Greyscale;
      v37 = xmmword_18045C8D0;
      v38 = xmmword_18045C8E0;
      v6 = xmmword_18045C900;
      v39 = xmmword_18045C8F0;
      v7 = xmmword_18045C910;
      goto LABEL_43;
    case 1u:
      v5 = 1065353216;
      v36 = ColorFiltering::Filters::InvertFilter;
      v37 = xmmword_18045BBF0;
      v38 = xmmword_18045BC00;
      v6 = xmmword_18045BC20;
      v39 = xmmword_18045BC10;
      v7 = xmmword_18045BC30;
      goto LABEL_43;
    case 2u:
      v5 = 1065353216;
      v36 = ColorFiltering::Filters::GreyscaleInvert;
      v37 = xmmword_18045BA30;
      v38 = xmmword_18045BA40;
      v6 = xmmword_18045BA60;
      v39 = xmmword_18045BA50;
      v7 = xmmword_18045BA70;
      goto LABEL_43;
    case 3u:
      v15 = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v23);
      HIDWORD(v29) = 0;
      v11 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_18045BFD0;
      DWORD2(v31) = 0;
      v12 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_18045BD30;
      v22 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BA90;
      v13 = 0LL;
      *(_QWORD *)((char *)&v29 + 4) = LODWORD(v15);
      v21 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C840;
      v20 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C6F0;
      v19 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C680;
      v18 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C190;
      v17 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BEF0;
      v16 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C200;
      v14 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C430;
      *((float *)&v31 + 3) = v15;
      LODWORD(v29) = 1065353216;
      v30 = 0LL;
      goto LABEL_38;
    case 4u:
      v10 = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v23);
      LODWORD(v30) = 0;
      v11 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_18045BCC0;
      v12 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_18045BE80;
      v22 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BF60;
      v13 = 0LL;
      *((float *)&v30 + 1) = v10;
      v21 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C4A0;
      v20 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C3C0;
      v19 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C2E0;
      v18 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045B9B0;
      v17 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C040;
      v16 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BB70;
      v14 = (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C0B0;
      *((_QWORD *)&v31 + 1) = LODWORD(v10);
      v29 = 0LL;
      *((_QWORD *)&v30 + 1) = 1065353216LL;
LABEL_38:
      *(_QWORD *)&v31 = 0LL;
      v35 = 0;
      v32 = _xmm;
      v34 = 0LL;
      v33 = v13;
      ColorFiltering::Filters::_GetAppearance(
        (__int64)&v50,
        HIDWORD(v23),
        v12,
        v11,
        v14,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22);
      v9 = (const struct _MAGN_COLOR_TRANSFORM *)&v43;
      v49 = v56;
      v43 = v50;
      v44 = v51;
      v45 = v52;
      v46 = v53;
      v47 = v54;
      v48 = v55;
      goto LABEL_39;
    case 5u:
      v8 = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v23);
      *(_QWORD *)&v30 = 0LL;
      v35 = 0;
      *((_QWORD *)&v29 + 1) = LODWORD(v8);
      *((float *)&v30 + 3) = v8;
      *(_QWORD *)&v29 = 1065353216LL;
      DWORD2(v30) = 1065353216;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      ColorFiltering::Filters::_GetAppearance(
        (__int64)&v43,
        HIDWORD(v23),
        (const struct _MAGN_COLOR_TRANSFORM *)&unk_18045BC50,
        (const struct _MAGN_COLOR_TRANSFORM *)&unk_18045B940,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C760,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BE10,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C610,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C120,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BB00,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C350,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045BDA0,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_18045C270);
      v9 = (const struct _MAGN_COLOR_TRANSFORM *)&v50;
      v56 = v49;
      v50 = v43;
      v51 = v44;
      v52 = v45;
      v53 = v46;
      v54 = v47;
      v55 = v48;
LABEL_39:
      ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        v9,
        (const struct _MAGN_COLOR_TRANSFORM *)&v29,
        (struct _MAGN_COLOR_TRANSFORM *)&v36);
      goto LABEL_44;
  }
  v5 = dword_1804CC6D0;
  v36 = ColorFiltering::Filters::PassthroughFilter;
  v37 = xmmword_1804CC680;
  v38 = xmmword_1804CC690;
  v6 = xmmword_1804CC6B0;
  v39 = xmmword_1804CC6A0;
  v7 = xmmword_1804CC6C0;
LABEL_43:
  v42 = v5;
  v41 = v7;
  v40 = v6;
LABEL_44:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  if ( (int)InternalSetAccessibilityColorMatrix((__int64)&v36) < 0 )
  {
    SetDesktopColorTransform((__int64)&v36);
  }
  AccessibilitySettingsTelemetry::ColorFilterWithOptions<unsigned long &,unsigned long &,unsigned long &>(
    (int *)v24,
    (int *)&v23 + 1,
    (int *)&v23);
}
