/*
 * XREFs of ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 * Callees:
 *     ?AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  const struct _MAGN_COLOR_TRANSFORM *v6; // rcx
  _BYTE v7[112]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v8[112]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v9[112]; // [rsp+100h] [rbp-98h] BYREF

  memset_0(v9, 0, 0x64uLL);
  ColorFiltering::ColorFilterHelper::MultiplyFilters(a2, a1, (struct _MAGN_COLOR_TRANSFORM *)v9);
  memset_0(v7, 0, 0x64uLL);
  ColorFiltering::ColorFilterHelper::AddFilters(v6, a2, (struct _MAGN_COLOR_TRANSFORM *)v7);
  memset_0(v8, 0, 0x64uLL);
  ColorFiltering::ColorFilterHelper::SubtractFilters(
    (const struct _MAGN_COLOR_TRANSFORM *)v7,
    (const struct _MAGN_COLOR_TRANSFORM *)v9,
    (struct _MAGN_COLOR_TRANSFORM *)v8);
  ColorFiltering::ColorFilterHelper::Transpose((const struct _MAGN_COLOR_TRANSFORM *)v8, a3);
}
