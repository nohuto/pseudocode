/*
 * XREFs of ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180241C84
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180241954 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::MultiplyFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  float v3; // xmm4_4
  float v4; // xmm5_4
  float v5; // xmm8_4
  float v6; // xmm6_4
  float v7; // xmm7_4
  float v8; // xmm9_4
  float v9; // xmm13_4
  float v10; // xmm10_4
  float v11; // xmm11_4
  float v12; // xmm12_4
  float v13; // xmm14_4
  float v14; // xmm15_4
  float v15; // xmm3_4
  float v16; // [rsp+0h] [rbp-138h]
  float v17; // [rsp+4h] [rbp-134h]
  float v18; // [rsp+8h] [rbp-130h]
  float v19; // [rsp+Ch] [rbp-12Ch]
  float v20; // [rsp+10h] [rbp-128h]
  float v21; // [rsp+14h] [rbp-124h]
  float v22; // [rsp+18h] [rbp-120h]
  float v23; // [rsp+1Ch] [rbp-11Ch]
  float v24; // [rsp+20h] [rbp-118h]
  float v25; // [rsp+24h] [rbp-114h]
  float v26; // [rsp+28h] [rbp-110h]
  float v27; // [rsp+2Ch] [rbp-10Ch]
  float v28; // [rsp+30h] [rbp-108h]
  float v29; // [rsp+34h] [rbp-104h]
  float v30; // [rsp+38h] [rbp-100h]
  float v31; // [rsp+3Ch] [rbp-FCh]
  float v32; // [rsp+40h] [rbp-F8h]
  float v33; // [rsp+44h] [rbp-F4h]
  float v34; // [rsp+48h] [rbp-F0h]
  float v35; // [rsp+4Ch] [rbp-ECh]
  float v36; // [rsp+50h] [rbp-E8h]
  float v37; // [rsp+54h] [rbp-E4h]
  float v38; // [rsp+58h] [rbp-E0h]
  float v39; // [rsp+5Ch] [rbp-DCh]
  float v40; // [rsp+60h] [rbp-D8h]
  float v41; // [rsp+64h] [rbp-D4h]
  float v42; // [rsp+68h] [rbp-D0h]
  float v43; // [rsp+6Ch] [rbp-CCh]
  float v44; // [rsp+70h] [rbp-C8h]
  float v45; // [rsp+74h] [rbp-C4h]
  float v46; // [rsp+78h] [rbp-C0h]
  float v47; // [rsp+7Ch] [rbp-BCh]
  float v48; // [rsp+80h] [rbp-B8h]
  float v49; // [rsp+84h] [rbp-B4h]
  float v50; // [rsp+140h] [rbp+8h]
  float v51; // [rsp+148h] [rbp+10h]
  float v52; // [rsp+150h] [rbp+18h]
  float v53; // [rsp+158h] [rbp+20h]

  v3 = *((float *)a1 + 1);
  v4 = *((float *)a1 + 2);
  v30 = *((float *)a2 + 5);
  v35 = *(float *)a2;
  v31 = *((float *)a2 + 10);
  v32 = *((float *)a2 + 15);
  v5 = *(float *)a1;
  v6 = *((float *)a1 + 3);
  v7 = *((float *)a1 + 4);
  v8 = *((float *)a1 + 6);
  v9 = *((float *)a1 + 5);
  v10 = *((float *)a1 + 7);
  v11 = *((float *)a1 + 8);
  v12 = *((float *)a1 + 9);
  v13 = *((float *)a1 + 11);
  v14 = *((float *)a1 + 12);
  v33 = *((float *)a2 + 20);
  v34 = *((float *)a2 + 6);
  v50 = *((float *)a2 + 1);
  v36 = *((float *)a2 + 11);
  v27 = *((float *)a2 + 16);
  v51 = *((float *)a2 + 21);
  v53 = *((float *)a2 + 7);
  v52 = *((float *)a2 + 2);
  v16 = *((float *)a2 + 12);
  v17 = *((float *)a2 + 17);
  v18 = *((float *)a2 + 22);
  v20 = *((float *)a2 + 8);
  v19 = *((float *)a2 + 3);
  v21 = *((float *)a2 + 13);
  v22 = *((float *)a2 + 18);
  v23 = *((float *)a2 + 23);
  v25 = *((float *)a2 + 9);
  v24 = *((float *)a2 + 4);
  v26 = *((float *)a2 + 14);
  v28 = *((float *)a2 + 19);
  v29 = *((float *)a2 + 24);
  v37 = *((float *)a1 + 10);
  v38 = *((float *)a1 + 13);
  v39 = *((float *)a1 + 14);
  v41 = *((float *)a1 + 16);
  v42 = *((float *)a1 + 17);
  v45 = *((float *)a1 + 20);
  v43 = *((float *)a1 + 18);
  v47 = *((float *)a1 + 22);
  v48 = *((float *)a1 + 23);
  v44 = *((float *)a1 + 19);
  v40 = *((float *)a1 + 15);
  v49 = *((float *)a1 + 24);
  v46 = *((float *)a1 + 21);
  v15 = (float)((float)(v50 * *(float *)a1) + (float)(v34 * v3)) + (float)(v36 * v4);
  *(float *)a3 = (float)((float)((float)((float)(*(float *)a2 * *(float *)a1) + (float)(v3 * v30)) + (float)(v4 * v31))
                       + (float)(v6 * v32))
               + (float)(v7 * v33);
  *((float *)a3 + 1) = (float)(v15 + (float)(v27 * v6)) + (float)(v51 * v7);
  *((float *)a3 + 2) = (float)((float)((float)((float)(v52 * v5) + (float)(v53 * v3)) + (float)(v16 * v4))
                             + (float)(v17 * v6))
                     + (float)(v18 * v7);
  *((float *)a3 + 3) = (float)((float)((float)((float)(v19 * v5) + (float)(v20 * v3)) + (float)(v4 * v21))
                             + (float)(v6 * v22))
                     + (float)(v7 * v23);
  *((float *)a3 + 4) = (float)((float)((float)((float)(v5 * v24) + (float)(v3 * v25)) + (float)(v4 * v26))
                             + (float)(v6 * v28))
                     + (float)(v7 * v29);
  *((float *)a3 + 5) = (float)((float)((float)((float)(v30 * v8) + (float)(v35 * v9)) + (float)(v31 * v10))
                             + (float)(v32 * v11))
                     + (float)(v33 * v12);
  *((float *)a3 + 6) = (float)((float)((float)((float)(v50 * v9) + (float)(v34 * v8)) + (float)(v36 * v10))
                             + (float)(v27 * v11))
                     + (float)(v51 * v12);
  *((float *)a3 + 7) = (float)((float)((float)((float)(v52 * v9) + (float)(v53 * v8)) + (float)(v16 * v10))
                             + (float)(v17 * v11))
                     + (float)(v18 * v12);
  *((float *)a3 + 8) = (float)((float)((float)((float)(v19 * v9) + (float)(v20 * v8)) + (float)(v10 * v21))
                             + (float)(v11 * v22))
                     + (float)(v12 * v23);
  *((float *)a3 + 9) = (float)((float)((float)((float)(v9 * v24) + (float)(v8 * v25)) + (float)(v10 * v26))
                             + (float)(v11 * v28))
                     + (float)(v12 * v29);
  *((float *)a3 + 10) = (float)((float)((float)((float)(v35 * v37) + (float)(v30 * v13)) + (float)(v31 * v14))
                              + (float)(v32 * v38))
                      + (float)(v33 * v39);
  *((float *)a3 + 11) = (float)((float)((float)((float)(v50 * v37) + (float)(v34 * v13)) + (float)(v36 * v14))
                              + (float)(v27 * v38))
                      + (float)(v51 * v39);
  *((float *)a3 + 12) = (float)((float)((float)((float)(v52 * v37) + (float)(v53 * v13)) + (float)(v16 * v14))
                              + (float)(v17 * v38))
                      + (float)(v18 * v39);
  *((float *)a3 + 13) = (float)((float)((float)((float)(v19 * v37) + (float)(v20 * v13)) + (float)(v14 * v21))
                              + (float)(v38 * v22))
                      + (float)(v39 * v23);
  *((float *)a3 + 14) = (float)((float)((float)((float)(v37 * v24) + (float)(v13 * v25)) + (float)(v14 * v26))
                              + (float)(v38 * v28))
                      + (float)(v39 * v29);
  *((float *)a3 + 15) = (float)((float)((float)((float)(v35 * v40) + (float)(v30 * v41)) + (float)(v31 * v42))
                              + (float)(v32 * v43))
                      + (float)(v33 * v44);
  *((float *)a3 + 16) = (float)((float)((float)((float)(v50 * v40) + (float)(v34 * v41)) + (float)(v36 * v42))
                              + (float)(v27 * v43))
                      + (float)(v51 * v44);
  *((float *)a3 + 17) = (float)((float)((float)((float)(v52 * v40) + (float)(v53 * v41)) + (float)(v16 * v42))
                              + (float)(v17 * v43))
                      + (float)(v18 * v44);
  *((float *)a3 + 18) = (float)((float)((float)((float)(v19 * v40) + (float)(v20 * v41)) + (float)(v42 * v21))
                              + (float)(v43 * v22))
                      + (float)(v44 * v23);
  *((float *)a3 + 19) = (float)((float)((float)((float)(v40 * v24) + (float)(v41 * v25)) + (float)(v42 * v26))
                              + (float)(v43 * v28))
                      + (float)(v44 * v29);
  *((float *)a3 + 20) = (float)((float)((float)((float)(v35 * v45) + (float)(v30 * v46)) + (float)(v31 * v47))
                              + (float)(v32 * v48))
                      + (float)(v33 * v49);
  *((float *)a3 + 21) = (float)((float)((float)((float)(v50 * v45) + (float)(v34 * v46)) + (float)(v36 * v47))
                              + (float)(v27 * v48))
                      + (float)(v51 * v49);
  *((float *)a3 + 22) = (float)((float)((float)((float)(v52 * v45) + (float)(v53 * v46)) + (float)(v16 * v47))
                              + (float)(v17 * v48))
                      + (float)(v18 * v49);
  *((float *)a3 + 23) = (float)((float)((float)((float)(v19 * v45) + (float)(v20 * v46)) + (float)(v47 * v21))
                              + (float)(v48 * v22))
                      + (float)(v49 * v23);
  *((float *)a3 + 24) = (float)((float)((float)((float)(v45 * v24) + (float)(v46 * v25)) + (float)(v47 * v26))
                              + (float)(v48 * v28))
                      + (float)(v49 * v29);
}
