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
  int v4; // eax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v7; // rcx
  const struct _MAGN_COLOR_TRANSFORM *v8; // r9
  const struct _MAGN_COLOR_TRANSFORM *v9; // r8
  __int128 v10; // xmm1
  struct _MAGN_COLOR_TRANSFORM *v11; // rax
  struct _MAGN_COLOR_TRANSFORM *v12; // [rsp+30h] [rbp-D8h]
  struct _MAGN_COLOR_TRANSFORM *v13; // [rsp+38h] [rbp-D0h]
  struct _MAGN_COLOR_TRANSFORM *v14; // [rsp+40h] [rbp-C8h]
  struct _MAGN_COLOR_TRANSFORM *v15; // [rsp+48h] [rbp-C0h]
  struct _MAGN_COLOR_TRANSFORM *v16; // [rsp+50h] [rbp-B8h]
  struct _MAGN_COLOR_TRANSFORM *v17; // [rsp+58h] [rbp-B0h]
  struct _MAGN_COLOR_TRANSFORM *v18; // [rsp+60h] [rbp-A8h]
  ColorFiltering::Filters *v19; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v20[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-80h]
  HKEY v24[3]; // [rsp+90h] [rbp-78h] BYREF
  __m256i v25; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v26; // [rsp+C8h] [rbp-40h]
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int128 v28; // [rsp+E8h] [rbp-20h]
  __int128 v29; // [rsp+F8h] [rbp-10h]
  int v30; // [rsp+108h] [rbp+0h]
  __int128 v31; // [rsp+118h] [rbp+10h] BYREF
  __int128 v32; // [rsp+128h] [rbp+20h]
  __int128 v33; // [rsp+138h] [rbp+30h]
  __int128 v34; // [rsp+148h] [rbp+40h]
  __int128 v35; // [rsp+158h] [rbp+50h]
  __int128 v36; // [rsp+168h] [rbp+60h]
  int v37; // [rsp+178h] [rbp+70h]
  __int128 v38; // [rsp+188h] [rbp+80h] BYREF
  __int128 v39; // [rsp+198h] [rbp+90h]
  __int128 v40; // [rsp+1A8h] [rbp+A0h]
  __int128 v41; // [rsp+1B8h] [rbp+B0h]
  __int128 v42; // [rsp+1C8h] [rbp+C0h]
  __int128 v43; // [rsp+1D8h] [rbp+D0h]
  int v44; // [rsp+1E8h] [rbp+E0h]
  __int128 v45; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v46; // [rsp+208h] [rbp+100h]
  __int128 v47; // [rsp+218h] [rbp+110h]
  __int128 v48; // [rsp+228h] [rbp+120h]
  __int128 v49; // [rsp+238h] [rbp+130h]
  __int128 v50; // [rsp+248h] [rbp+140h]
  int v51; // [rsp+258h] [rbp+150h]

  v20[0] = -1;
  v19 = (ColorFiltering::Filters *)0x6400000046LL;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    v0 = 1;
    memset(v24, 0, sizeof(v24));
    v1 = 1;
    v2 = 1;
    if ( (unsigned int)ATL::CRegKey::Open(
                         v24,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                         1u) )
    {
      goto LABEL_22;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v24, L"FilterType", (BYTE *)v20) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v21, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v21, L"FilterType", (BYTE *)v20) )
      {
        v0 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v20[0]);
      }
      ATL::CRegKey::Close(&v21);
    }
    else
    {
      v0 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v24, L"Intensity", (BYTE *)&v19 + 4) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v21, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v21, L"Intensity", (BYTE *)&v19 + 4) )
      {
        v1 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsIntensity(SHIDWORD(v19));
      }
      ATL::CRegKey::Close(&v21);
    }
    else
    {
      v1 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v24, L"Gain", (BYTE *)&v19) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v21, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v21, L"Gain", (BYTE *)&v19) )
      {
        v2 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsGain((int)v19);
      }
      ATL::CRegKey::Close(&v21);
    }
    else
    {
      v2 = 0;
    }
    if ( v0 )
    {
LABEL_22:
      v20[0] = 0;
    }
    if ( v1 )
    {
      HIDWORD(v19) = 100;
    }
    if ( v2 )
    {
      LODWORD(v19) = 70;
    }
    ATL::CRegKey::Close(v24);
  }
  memset_0(&v31, 0, 0x64uLL);
  switch ( v20[0] )
  {
    case 0u:
      v4 = 1065353216;
      v31 = ColorFiltering::Filters::Greyscale;
      v32 = xmmword_180334A30;
      v33 = xmmword_180334A40;
      v5 = xmmword_180334A60;
      v34 = xmmword_180334A50;
      v6 = xmmword_180334A70;
      goto LABEL_43;
    case 1u:
      v4 = 1065353216;
      v31 = ColorFiltering::Filters::InvertFilter;
      v32 = xmmword_1803344B0;
      v33 = xmmword_1803344C0;
      v5 = xmmword_1803344E0;
      v34 = xmmword_1803344D0;
      v6 = xmmword_1803344F0;
      goto LABEL_43;
    case 2u:
      v4 = 1065353216;
      v31 = ColorFiltering::Filters::GreyscaleInvert;
      v32 = xmmword_180334670;
      v33 = xmmword_180334680;
      v5 = xmmword_1803346A0;
      v34 = xmmword_180334690;
      v6 = xmmword_1803346B0;
      goto LABEL_43;
    case 3u:
      v25.m256i_i32[1] = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v19);
      v18 = (struct _MAGN_COLOR_TRANSFORM *)&unk_1803346D0;
      v8 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_180335270;
      HIDWORD(v26) = v25.m256i_i32[1];
      v17 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334B00;
      v9 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_180334430;
      v25.m256i_i32[0] = 1065353216;
      v16 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334B70;
      v10 = 0LL;
      memset(&v25.m256i_u64[1], 0, 24);
      v15 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334CC0;
      v14 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334FD0;
      v13 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180335350;
      v12 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180335040;
      v11 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334D30;
      DWORD2(v26) = 0;
      goto LABEL_38;
    case 4u:
      v25.m256i_i32[5] = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v19);
      v18 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180335200;
      v8 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_1803343C0;
      *((_QWORD *)&v26 + 1) = v25.m256i_u32[5];
      v17 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334DA0;
      v9 = (const struct _MAGN_COLOR_TRANSFORM *)&unk_1803352E0;
      v16 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334E80;
      v10 = 0LL;
      memset(&v25, 0, 20);
      v15 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180334F60;
      v14 = (struct _MAGN_COLOR_TRANSFORM *)&unk_1803347B0;
      v13 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180335120;
      v12 = (struct _MAGN_COLOR_TRANSFORM *)&unk_1803345F0;
      v11 = (struct _MAGN_COLOR_TRANSFORM *)&unk_180335190;
      v25.m256i_i64[3] = 1065353216LL;
LABEL_38:
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v28 = 0LL;
      v30 = 0;
      v29 = v10;
      *(_QWORD *)&v26 = 0LL;
      ColorFiltering::Filters::_GetAppearance(
        (__int64)&v45,
        HIDWORD(v19),
        v9,
        v8,
        v11,
        v12,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18);
      v7 = (const struct _MAGN_COLOR_TRANSFORM *)&v38;
      v44 = v51;
      v38 = v45;
      v39 = v46;
      v40 = v47;
      v41 = v48;
      v42 = v49;
      v43 = v50;
      goto LABEL_39;
    case 5u:
      v25.m256i_i32[2] = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v19);
      v25.m256i_i32[7] = v25.m256i_i32[2];
      v25.m256i_i64[0] = 1065353216LL;
      *(__int64 *)((char *)&v25.m256i_i64[1] + 4) = 0LL;
      *(__int64 *)((char *)&v25.m256i_i64[2] + 4) = 0x3F80000000000000LL;
      v26 = 0LL;
      si128 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      ColorFiltering::Filters::_GetAppearance(
        (__int64)&v38,
        HIDWORD(v19),
        (const struct _MAGN_COLOR_TRANSFORM *)&unk_180334510,
        (const struct _MAGN_COLOR_TRANSFORM *)&unk_180334740,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_180334BE0,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_180334350,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_180334C50,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_1803350B0,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_180334580,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_180334E10,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_1803353C0,
        (struct _MAGN_COLOR_TRANSFORM *)&unk_180334EF0);
      v7 = (const struct _MAGN_COLOR_TRANSFORM *)&v45;
      v51 = v44;
      v45 = v38;
      v46 = v39;
      v47 = v40;
      v48 = v41;
      v49 = v42;
      v50 = v43;
LABEL_39:
      ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        v7,
        (const struct _MAGN_COLOR_TRANSFORM *)&v25,
        (struct _MAGN_COLOR_TRANSFORM *)&v31);
      goto LABEL_44;
  }
  v4 = dword_18039FE20;
  v31 = ColorFiltering::Filters::PassthroughFilter;
  v32 = xmmword_18039FDD0;
  v33 = xmmword_18039FDE0;
  v5 = xmmword_18039FE00;
  v34 = xmmword_18039FDF0;
  v6 = xmmword_18039FE10;
LABEL_43:
  v37 = v4;
  v36 = v6;
  v35 = v5;
LABEL_44:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::GetImpl'::`2'::impl,
    1u,
    v3);
  if ( (int)InternalSetAccessibilityColorMatrix((__int64)&v31) < 0 )
  {
    SetDesktopColorTransform((__int64)&v31);
  }
  AccessibilitySettingsTelemetry::ColorFilterWithOptions<unsigned long &,unsigned long &,unsigned long &>(
    (int *)v20,
    (int *)&v19 + 1,
    (int *)&v19);
}
