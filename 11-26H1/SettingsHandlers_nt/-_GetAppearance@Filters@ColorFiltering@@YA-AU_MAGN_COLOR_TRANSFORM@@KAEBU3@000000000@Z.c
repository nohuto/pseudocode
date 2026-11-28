/*
 * XREFs of ?_GetAppearance@Filters@ColorFiltering@@YA?AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z @ 0x180243750
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180242B94 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     ?_TryLerp@Filters@ColorFiltering@@YA_NKKKAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180243A4C (-_TryLerp@Filters@ColorFiltering@@YA_NKKKAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 */

__int64 __fastcall ColorFiltering::Filters::_GetAppearance(
        __int64 a1,
        unsigned int a2,
        const struct _MAGN_COLOR_TRANSFORM *a3,
        const struct _MAGN_COLOR_TRANSFORM *a4,
        struct _MAGN_COLOR_TRANSFORM *a5,
        struct _MAGN_COLOR_TRANSFORM *a6,
        struct _MAGN_COLOR_TRANSFORM *a7,
        struct _MAGN_COLOR_TRANSFORM *a8,
        struct _MAGN_COLOR_TRANSFORM *a9,
        struct _MAGN_COLOR_TRANSFORM *a10,
        struct _MAGN_COLOR_TRANSFORM *a11,
        struct _MAGN_COLOR_TRANSFORM *a12)
{
  unsigned int v13; // ebx
  __int64 v14; // r10
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm4
  __int128 v20; // xmm5
  int v21; // ecx
  unsigned int v22; // r11d
  unsigned int v23; // r11d
  unsigned int v24; // r11d
  unsigned int v25; // r11d
  unsigned int v26; // r11d
  unsigned int v27; // r11d
  unsigned int v28; // r11d
  int v29; // edx
  unsigned int v30; // r11d
  unsigned int v31; // edi
  unsigned int v32; // r11d
  __int128 v33; // xmm4
  __int128 v34; // xmm5
  _QWORD v36[3]; // [rsp+30h] [rbp-91h] BYREF
  __int128 v37; // [rsp+48h] [rbp-79h]
  __int128 v38; // [rsp+58h] [rbp-69h]
  __int128 v39; // [rsp+68h] [rbp-59h]
  __int128 v40; // [rsp+78h] [rbp-49h]
  __int128 v41; // [rsp+88h] [rbp-39h]
  int v42; // [rsp+98h] [rbp-29h]

  v13 = (unsigned int)a3;
  v14 = a1;
  v41 = xmmword_180334AE0;
  *(_OWORD *)&v36[1] = *(_OWORD *)&xmmword_180334A90;
  v37 = xmmword_180334AA0;
  v38 = xmmword_180334AB0;
  v39 = xmmword_180334AC0;
  v40 = xmmword_180334AD0;
  v42 = 1065353216;
  if ( a2 >= 0x64 )
  {
    v15 = *(_OWORD *)a12;
    v16 = *((_OWORD *)a12 + 1);
    v17 = *((_OWORD *)a12 + 2);
    v18 = *((_OWORD *)a12 + 3);
    v19 = *((_OWORD *)a12 + 4);
    v20 = *((_OWORD *)a12 + 5);
    v21 = *((_DWORD *)a12 + 24);
LABEL_15:
    *(_OWORD *)v14 = v15;
    *(_OWORD *)(v14 + 16) = v16;
    *(_OWORD *)(v14 + 32) = v17;
    *(_OWORD *)(v14 + 48) = v18;
    *(_OWORD *)(v14 + 64) = v19;
    *(_OWORD *)(v14 + 80) = v20;
    *(_DWORD *)(v14 + 96) = v21;
    return v14;
  }
  if ( ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)a2,
         0,
         0xAu,
         (unsigned int)&xmmword_180334A90,
         a3,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v22,
         0xAu,
         0x14u,
         v13,
         a4,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v23,
         0x14u,
         0x1Eu,
         (unsigned int)a4,
         a5,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v24,
         0x1Eu,
         0x28u,
         (unsigned int)a5,
         a6,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v25,
         0x28u,
         0x32u,
         (unsigned int)a6,
         a7,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v26,
         0x32u,
         0x3Cu,
         (unsigned int)a7,
         a8,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v27,
         0x3Cu,
         0x46u,
         (unsigned int)a8,
         a9,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v28,
         0x46u,
         0x50u,
         (unsigned int)a9,
         a10,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1])
    || (v31 = v29 + 20,
        ColorFiltering::Filters::_TryLerp(
          (ColorFiltering::Filters *)v30,
          v29 + 10,
          v29 + 20,
          (unsigned int)a10,
          a11,
          (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
          (struct _MAGN_COLOR_TRANSFORM *)v36[1]))
    || ColorFiltering::Filters::_TryLerp(
         (ColorFiltering::Filters *)v32,
         v31,
         v31 + 10,
         (unsigned int)a11,
         a12,
         (const struct _MAGN_COLOR_TRANSFORM *)&v36[1],
         (struct _MAGN_COLOR_TRANSFORM *)v36[1]) )
  {
    v21 = v42;
    v20 = v41;
    v19 = v40;
    v18 = v39;
    v17 = v38;
    v16 = v37;
    v15 = *(_OWORD *)&v36[1];
    goto LABEL_15;
  }
  *(_OWORD *)v14 = *(_OWORD *)&xmmword_180334A90;
  *(_OWORD *)(v14 + 16) = v33;
  *(_OWORD *)(v14 + 32) = v34;
  *(_OWORD *)(v14 + 48) = xmmword_180334AC0;
  *(_OWORD *)(v14 + 64) = xmmword_180334AD0;
  *(_OWORD *)(v14 + 80) = xmmword_180334AE0;
  *(_DWORD *)(v14 + 96) = 1065353216;
  return v14;
}
