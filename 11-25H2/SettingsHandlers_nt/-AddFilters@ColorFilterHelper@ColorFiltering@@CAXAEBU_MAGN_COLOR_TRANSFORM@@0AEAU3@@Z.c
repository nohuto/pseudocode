/*
 * XREFs of ?AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180297B70
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180297FB0 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::AddFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  __int64 v3; // kr00_8
  float v4; // xmm11_4
  float v5; // xmm13_4
  float v6; // xmm15_4
  float v7; // xmm6_4
  float v8; // xmm4_4
  float v9; // xmm8_4
  float v10; // xmm10_4
  float v11; // xmm12_4
  float v12; // xmm14_4
  float v13; // [rsp+0h] [rbp-128h]
  float v14; // [rsp+4h] [rbp-124h]
  float v15; // [rsp+8h] [rbp-120h]
  float v16; // [rsp+Ch] [rbp-11Ch]
  float v17; // [rsp+10h] [rbp-118h]
  float v18; // [rsp+14h] [rbp-114h]
  float v19; // [rsp+18h] [rbp-110h]
  float v20; // [rsp+1Ch] [rbp-10Ch]
  float v21; // [rsp+20h] [rbp-108h]
  float v22; // [rsp+24h] [rbp-104h]
  float v23; // [rsp+28h] [rbp-100h]
  float v24; // [rsp+2Ch] [rbp-FCh]
  float v25; // [rsp+30h] [rbp-F8h]
  float v26; // [rsp+34h] [rbp-F4h]
  float v27; // [rsp+38h] [rbp-F0h]
  float v28; // [rsp+3Ch] [rbp-ECh]
  __int64 v29; // [rsp+40h] [rbp-E8h]
  float v30; // [rsp+48h] [rbp-E0h]
  float v31; // [rsp+4Ch] [rbp-DCh]
  float v32; // [rsp+50h] [rbp-D8h]
  float v33; // [rsp+54h] [rbp-D4h]
  __int64 v34; // [rsp+58h] [rbp-D0h]
  float v35; // [rsp+60h] [rbp-C8h]
  float v36; // [rsp+64h] [rbp-C4h]
  float v37; // [rsp+68h] [rbp-C0h]
  float v38; // [rsp+6Ch] [rbp-BCh]
  float v39; // [rsp+70h] [rbp-B8h]
  float v40; // [rsp+130h] [rbp+8h]
  float v41; // [rsp+148h] [rbp+20h]

  v40 = *((float *)&xmmword_18042A430 + 3);
  v3 = xmmword_18042A440;
  v41 = *((float *)&xmmword_18042A440 + 2);
  v4 = *((float *)a2 + 7);
  v5 = *((float *)a2 + 8);
  v6 = *((float *)a2 + 9);
  v13 = *((float *)a2 + 10);
  v14 = *((float *)&xmmword_18042A440 + 3);
  v15 = *((float *)a2 + 11);
  v16 = *(float *)&xmmword_18042A450;
  v17 = *((float *)a2 + 12);
  v18 = *((float *)&xmmword_18042A450 + 1);
  v19 = *((float *)a2 + 13);
  v20 = *((float *)&xmmword_18042A450 + 2);
  v21 = *((float *)a2 + 14);
  v23 = *((float *)&xmmword_18042A450 + 3);
  v22 = *((float *)a2 + 15);
  v24 = *(float *)&xmmword_18042A460;
  v25 = *((float *)a2 + 16);
  v26 = *((float *)&xmmword_18042A460 + 1);
  v27 = *((float *)a2 + 17);
  v29 = *((_QWORD *)&xmmword_18042A460 + 1);
  v28 = *((float *)a2 + 18);
  v30 = *((float *)a2 + 19);
  v32 = *(float *)&xmmword_18042A470;
  v31 = *((float *)a2 + 20);
  v34 = *(_QWORD *)((char *)&xmmword_18042A470 + 4);
  v33 = *((float *)a2 + 21);
  v7 = *(&ColorFiltering::Filters::PassthroughFilter + 2) + *((float *)a2 + 2);
  v35 = *((float *)a2 + 22);
  v8 = *(&ColorFiltering::Filters::PassthroughFilter + 1) + *((float *)a2 + 1);
  v9 = *(&ColorFiltering::Filters::PassthroughFilter + 3) + *((float *)a2 + 3);
  v36 = *((float *)&xmmword_18042A470 + 3);
  v10 = *(float *)&xmmword_18042A430 + *((float *)a2 + 4);
  v11 = *((float *)&xmmword_18042A430 + 1) + *((float *)a2 + 5);
  v37 = *((float *)a2 + 23);
  v12 = *((float *)&xmmword_18042A430 + 2) + *((float *)a2 + 6);
  v38 = *(float *)&dword_18042A480;
  v39 = *((float *)a2 + 24);
  *(float *)a3 = ColorFiltering::Filters::PassthroughFilter + *(float *)a2;
  *((float *)a3 + 1) = v8;
  *((float *)a3 + 2) = v7;
  *((float *)a3 + 3) = v9;
  *((float *)a3 + 4) = v10;
  *((float *)a3 + 5) = v11;
  *((float *)a3 + 6) = v12;
  *((float *)a3 + 7) = v40 + v4;
  *((float *)a3 + 8) = *(float *)&v3 + v5;
  *((float *)a3 + 9) = *((float *)&v3 + 1) + v6;
  *((float *)a3 + 10) = v41 + v13;
  *((float *)a3 + 11) = v14 + v15;
  *((float *)a3 + 12) = v16 + v17;
  *((float *)a3 + 13) = v18 + v19;
  *((float *)a3 + 14) = v20 + v21;
  *((float *)a3 + 15) = v22 + v23;
  *((float *)a3 + 16) = v24 + v25;
  *((float *)a3 + 17) = v26 + v27;
  *((float *)a3 + 18) = v28 + *(float *)&v29;
  *((float *)a3 + 19) = *((float *)&v29 + 1) + v30;
  *((float *)a3 + 20) = v31 + v32;
  *((float *)a3 + 21) = v33 + *(float *)&v34;
  *((float *)a3 + 22) = *((float *)&v34 + 1) + v35;
  *((float *)a3 + 23) = v36 + v37;
  *((float *)a3 + 24) = v38 + v39;
}
