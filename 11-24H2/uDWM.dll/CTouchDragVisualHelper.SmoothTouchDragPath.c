/*
 * XREFs of ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?Add@CTouchDragVisualHelper@@SA?AUD2D_POINT_3F@@PEBU2@PEBUD2D_VECTOR_3F@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetMidPoint@CTouchDragVisualHelper@@CA?AUTOUCH_DRAG_POINT@@PEBU2@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CTouchDragVisualHelper@@SA?AUD2D_POINT_3F@@PEBU2@M@Z
 *     ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_3F@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     __security_check_cookie
 */

void __fastcall CTouchDragVisualHelper::SmoothTouchDragPath(__int64 *a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int i; // ebx
  __int64 v6; // r9
  __int64 v7; // rax
  __int128 *v8; // r8
  __int128 v9; // xmm0
  __m128i v10; // xmm3
  __int64 v11; // r9
  __int128 *v12; // rdx
  __int64 v13; // xmm1_8
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  __m128i v18; // xmm2
  __int64 v19; // xmm0_8
  int v20; // r15d
  float v21; // xmm9_4
  float v22; // xmm11_4
  float v23; // xmm8_4
  float *v24; // rax
  __int64 v25; // xmm3_8
  float *v26; // rax
  float v27; // xmm4_4
  __int64 v28; // xmm3_8
  float *v29; // rax
  __int64 v30; // xmm3_8
  float *v31; // rax
  __int64 v32; // xmm3_8
  float *v33; // rax
  __int64 v34; // xmm2_8
  float *v35; // rax
  __int64 v36; // xmm2_8
  float *v37; // rax
  __int64 v38; // xmm6_8
  float *v39; // rax
  float v40; // xmm4_4
  __int64 v41; // xmm3_8
  float *v42; // rax
  __int64 v43; // xmm3_8
  float v44; // xmm5_4
  float *v45; // rax
  __int64 v46; // xmm3_8
  float *v47; // rax
  __int64 v48; // xmm3_8
  float *v49; // rax
  __int64 v50; // xmm2_8
  float *v51; // rax
  __int64 v52; // xmm2_8
  float *v53; // rax
  __int64 v54; // xmm2_8
  __int64 v55; // rax
  unsigned int v56; // r8d
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned int v59; // r10d
  __int64 MidPoint; // rax
  __int128 v61; // xmm1
  __int64 v62; // xmm0_8
  __m128i *v63; // rax
  __int64 v64; // xmm0_8
  __int64 v65; // rax
  __int128 v66; // xmm0
  __int64 v67; // xmm1_8
  __m128i *v68; // rax
  __int64 v69; // xmm0_8
  __int32 v70; // eax
  __int64 v71; // rax
  __int128 v72; // xmm1
  __int64 v73; // xmm0_8
  __int64 v74; // xmm0_8
  __int64 v75; // xmm1_8
  int v76; // eax
  __int128 v77; // xmm0
  signed __int32 v78; // eax
  __m128i v79; // xmm0
  __int64 v80; // xmm1_8
  __int64 v81; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v82; // [rsp+40h] [rbp-C8h]
  __int64 v83; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v84; // [rsp+50h] [rbp-B8h]
  __int64 v85; // [rsp+58h] [rbp-B0h] BYREF
  int v86; // [rsp+60h] [rbp-A8h]
  _BYTE v87[32]; // [rsp+68h] [rbp-A0h] BYREF
  float v88[4]; // [rsp+88h] [rbp-80h] BYREF
  float v89[4]; // [rsp+98h] [rbp-70h] BYREF
  float v90[4]; // [rsp+A8h] [rbp-60h] BYREF
  float v91[4]; // [rsp+B8h] [rbp-50h] BYREF
  float v92[4]; // [rsp+C8h] [rbp-40h] BYREF
  float v93[4]; // [rsp+D8h] [rbp-30h] BYREF
  float v94[4]; // [rsp+E8h] [rbp-20h] BYREF
  float v95[4]; // [rsp+F8h] [rbp-10h] BYREF
  float v96[4]; // [rsp+108h] [rbp+0h] BYREF
  float v97[4]; // [rsp+118h] [rbp+10h] BYREF
  float v98[4]; // [rsp+128h] [rbp+20h] BYREF
  float v99[4]; // [rsp+138h] [rbp+30h] BYREF
  float v100[4]; // [rsp+148h] [rbp+40h] BYREF
  float v101[4]; // [rsp+158h] [rbp+50h] BYREF
  __m128i v102; // [rsp+168h] [rbp+60h] BYREF
  struct D2D_VECTOR_3F v103; // [rsp+178h] [rbp+70h] BYREF
  __int64 v104; // [rsp+188h] [rbp+80h] BYREF
  int v105; // [rsp+190h] [rbp+88h]
  __int64 v106; // [rsp+198h] [rbp+90h] BYREF
  int v107; // [rsp+1A0h] [rbp+98h]
  __int64 v108; // [rsp+1A8h] [rbp+A0h] BYREF
  int v109; // [rsp+1B0h] [rbp+A8h]
  __int128 v110; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v111; // [rsp+1C8h] [rbp+C0h]
  int v112; // [rsp+1D0h] [rbp+C8h]
  __int128 v113; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v114; // [rsp+1E8h] [rbp+E0h]
  int v115; // [rsp+1F0h] [rbp+E8h]
  __m128i v116; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v117; // [rsp+208h] [rbp+100h]
  int v118; // [rsp+210h] [rbp+108h]
  __m128i v119; // [rsp+218h] [rbp+110h] BYREF
  __int64 v120; // [rsp+228h] [rbp+120h]
  __int32 v121; // [rsp+230h] [rbp+128h]
  __int128 v122; // [rsp+238h] [rbp+130h] BYREF
  __int64 v123; // [rsp+248h] [rbp+140h]
  int v124; // [rsp+250h] [rbp+148h]

  v2 = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 24) = 0;
  DynArrayImpl<0>::ShrinkToSize(a2, 0x1Cu);
  for ( i = 0; i < v2; i += 2 )
  {
    v6 = *a1;
    if ( i + 4 > v2 )
    {
      v59 = i + 1;
      if ( i )
      {
        MidPoint = CTouchDragVisualHelper::GetMidPoint((__int64)v87, v6 + 28LL * i, v6 + 28LL * v59);
        v61 = *(_OWORD *)MidPoint;
        v62 = *(_QWORD *)(MidPoint + 16);
        v124 = *(_DWORD *)(MidPoint + 24);
        v63 = (__m128i *)&v122;
        v122 = v61;
        v123 = v62;
      }
      else
      {
        v79 = *(__m128i *)v6;
        v103.z = *(FLOAT *)(v6 + 24);
        v63 = &v102;
        v80 = *(_QWORD *)(v6 + 16);
        v102 = v79;
        *(_QWORD *)&v103.x = v80;
      }
      v64 = v63[1].m128i_i64[0];
      v10 = *v63;
      v121 = v63[1].m128i_i32[2];
      v65 = 28LL * v59;
      v120 = v64;
      v119 = v10;
      v66 = *(_OWORD *)(v65 + v6);
      v67 = *(_QWORD *)(v65 + v6 + 16);
      v112 = *(_DWORD *)(v65 + v6 + 24);
      v111 = v67;
      v110 = v66;
      if ( i + 3 <= v2 )
      {
        v68 = (__m128i *)(v6 + 28LL * (i + 2));
      }
      else
      {
        v68 = (__m128i *)&v110;
      }
      v18 = *v68;
      v69 = v68[1].m128i_i64[0];
      v70 = v68[1].m128i_i32[2];
      v116 = v18;
      v118 = v70;
      v117 = v69;
      v71 = CTouchDragVisualHelper::GetMidPoint((__int64)v87, (__int64)&v110, (__int64)&v116);
      i = v2;
      v72 = *(_OWORD *)v71;
      v73 = *(_QWORD *)(v71 + 16);
      LODWORD(v71) = *(_DWORD *)(v71 + 24);
      v113 = v72;
      v115 = v71;
      v114 = v73;
    }
    else
    {
      if ( i )
      {
        v7 = CTouchDragVisualHelper::GetMidPoint((__int64)v87, v6 + 28LL * i, v6 + 28LL * (i + 1));
        v111 = *((_QWORD *)v8 + 2);
        v120 = *(_QWORD *)(v7 + 16);
        v9 = *v8;
        v10 = *(__m128i *)v7;
        v12 = (__int128 *)(v11 + 28LL * (i + 2));
        v121 = *(_DWORD *)(v7 + 24);
        LODWORD(v7) = *((_DWORD *)v8 + 6);
        v13 = *((_QWORD *)v12 + 2);
        v110 = v9;
        v14 = *v12;
        v112 = v7;
        v15 = *((_DWORD *)v12 + 6);
        v16 = v11 + 28LL * (i + 3);
      }
      else
      {
        v74 = *(_QWORD *)(v6 + 16);
        v16 = v6 + 84;
        v12 = &v113;
        v75 = *(_QWORD *)(v6 + 44);
        v10 = *(__m128i *)v6;
        v121 = *(_DWORD *)(v6 + 24);
        v76 = *(_DWORD *)(v6 + 52);
        v120 = v74;
        v77 = *(_OWORD *)(v6 + 28);
        v112 = v76;
        v15 = *(_DWORD *)(v6 + 80);
        v110 = v77;
        v14 = *(_OWORD *)(v6 + 56);
        v111 = v75;
        v13 = *(_QWORD *)(v6 + 72);
      }
      v114 = v13;
      v119 = v10;
      v115 = v15;
      v113 = v14;
      v17 = CTouchDragVisualHelper::GetMidPoint((__int64)v87, (__int64)v12, v16);
      v18 = *(__m128i *)v17;
      v19 = *(_QWORD *)(v17 + 16);
      LODWORD(v17) = *(_DWORD *)(v17 + 24);
      v116 = v18;
      v118 = v17;
      v117 = v19;
    }
    v20 = _mm_cvtsi128_si32(v18);
    v21 = 0.0;
    v22 = (float)(_mm_cvtsi128_si32(v10) - v20);
    do
    {
      *(_QWORD *)&v103.x = 0LL;
      v23 = 1.0 - v21;
      v103.z = 0.0;
      v102 = 0LL;
      v24 = CTouchDragVisualHelper::Multiply(v88, (float *)&v119.m128i_i32[1], (float)(v23 * v23) * v23);
      v25 = *(_QWORD *)v24;
      *(float *)&v24 = v24[2];
      v85 = v25;
      v86 = (int)v24;
      v26 = CTouchDragVisualHelper::Multiply(v89, (float *)&v110 + 1, (float)((float)(v23 * 3.0) * v23) * v21);
      v28 = *(_QWORD *)v26;
      v105 = *((_DWORD *)v26 + 2);
      v104 = v28;
      v29 = CTouchDragVisualHelper::Multiply(v90, (float *)&v113 + 1, (float)(v27 * v21) * v21);
      v30 = *(_QWORD *)v29;
      *(float *)&v29 = v29[2];
      v106 = v30;
      v107 = (int)v29;
      v31 = CTouchDragVisualHelper::Multiply(v91, (float *)&v116.m128i_i32[1], (float)(v21 * v21) * v21);
      v32 = *(_QWORD *)v31;
      *(float *)&v31 = v31[2];
      v108 = v32;
      v109 = (int)v31;
      v33 = CTouchDragVisualHelper::Add(v92, (float *)&v85, (float *)&v104);
      v34 = *(_QWORD *)v33;
      *(float *)&v33 = v33[2];
      v83 = v34;
      LODWORD(v84) = (_DWORD)v33;
      v35 = CTouchDragVisualHelper::Add(v93, (float *)&v83, (float *)&v106);
      v36 = *(_QWORD *)v35;
      *(float *)&v35 = v35[2];
      v83 = v36;
      LODWORD(v84) = (_DWORD)v35;
      v37 = CTouchDragVisualHelper::Add(v94, (float *)&v83, (float *)&v108);
      v38 = *(_QWORD *)v37;
      *(float *)&v84 = v37[2];
      v39 = CTouchDragVisualHelper::Multiply(
              v95,
              (float *)&v119.m128i_i32[1],
              (float)((float)(v21 - 1.0) * 3.0) * (float)(1.0 - v21));
      v41 = *(_QWORD *)v39;
      v86 = *((_DWORD *)v39 + 2);
      v85 = v41;
      v42 = CTouchDragVisualHelper::Multiply(
              v96,
              (float *)&v110 + 1,
              (float)((float)((float)(v40 + v40) * v21) + (float)(v23 * v23)) * 3.0);
      v43 = *(_QWORD *)v42;
      *(float *)&v42 = v42[2];
      v104 = v43;
      v105 = (int)v42;
      v45 = CTouchDragVisualHelper::Multiply(
              v97,
              (float *)&v113 + 1,
              (float)((float)((float)(v23 + v23) * v21) - v44) * 3.0);
      v46 = *(_QWORD *)v45;
      v107 = *((_DWORD *)v45 + 2);
      v106 = v46;
      v47 = CTouchDragVisualHelper::Multiply(v98, (float *)&v116.m128i_i32[1], (float)(v21 * 3.0) * v21);
      v48 = *(_QWORD *)v47;
      *(float *)&v47 = v47[2];
      v108 = v48;
      v109 = (int)v47;
      v49 = CTouchDragVisualHelper::Add(v99, (float *)&v85, (float *)&v104);
      v50 = *(_QWORD *)v49;
      *(float *)&v49 = v49[2];
      v81 = v50;
      LODWORD(v82) = (_DWORD)v49;
      v51 = CTouchDragVisualHelper::Add(v100, (float *)&v81, (float *)&v106);
      v52 = *(_QWORD *)v51;
      *(float *)&v51 = v51[2];
      v81 = v52;
      LODWORD(v82) = (_DWORD)v51;
      v53 = CTouchDragVisualHelper::Add(v101, (float *)&v81, (float *)&v108);
      v54 = *(_QWORD *)v53;
      *(float *)&v53 = v53[2];
      v103.z = 0.0;
      v81 = v54;
      LODWORD(v103.x) = HIDWORD(v54) ^ _xmm;
      LODWORD(v103.y) = v54;
      *(float *)&v102.m128i_i32[3] = FLOAT_0_5;
      LODWORD(v82) = (_DWORD)v53;
      *(__int64 *)((char *)v102.m128i_i64 + 4) = v38;
      CTouchDragVisualHelper::Normalize(&v103);
      v102.m128i_i32[0] = v20 + (int)(float)(v22 * (float)(1.0 - v21));
      v55 = *(unsigned int *)(a2 + 24);
      v56 = v55 + 1;
      if ( (int)v55 + 1 < (unsigned int)v55 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
      }
      else if ( v56 > *(_DWORD *)(a2 + 20) )
      {
        v78 = DynArrayImpl<0>::AddMultipleAndSet(a2, 0x1Cu, 1, &v102);
        if ( v78 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v78, 0xBEu, 0LL);
        }
      }
      else
      {
        v57 = *(_QWORD *)a2;
        v58 = 28 * v55;
        *(__m128i *)(v58 + v57) = v102;
        *(struct D2D_VECTOR_3F *)(v58 + v57 + 16) = v103;
        *(_DWORD *)(a2 + 24) = v56;
      }
      v21 = v21 + 0.2;
    }
    while ( v21 < 1.0 );
  }
}
