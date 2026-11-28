/*
 * XREFs of ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1805B8078
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180093374 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D0FE4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180091C40 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800FE9F8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z @ 0x1805B6618 (--$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x1805B7078 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1805B70FC (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 *     ??1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1805B7188 (--1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x1805B71B4 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805B71F4 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x1805B7804 (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1805B791C (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z @ 0x1805B7974 (-SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1805B7AA4 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z @ 0x1805B7B48 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z.c)
 *     ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1805B8840 (-_Tidy@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ.c)
 *     ?erase@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@0@Z @ 0x1805B8E70 (-erase@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA-AV-$_Vector_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition(__m128i **this, struct IconGridItem *a2, __int64 a3)
{
  __m128i *v6; // rcx
  __m128i v7; // xmm6
  int v8; // eax
  unsigned int v9; // edi
  LONG v11; // r12d
  int v12; // eax
  unsigned int v13; // edi
  __m128i v14; // xmm6
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // ebx
  __m128 v20; // xmm7
  __m128 v21; // xmm1
  __int64 v22; // xmm8_8
  int v23; // ebx
  unsigned __int64 v24; // xmm7_8
  __int64 v25; // xmm9_8
  __int64 v26; // xmm10_8
  float *v27; // rcx
  int v28; // edi
  char v29; // r13
  int v30; // r12d
  struct IconGridItem *v31; // rsi
  struct IconGridItem *v32; // r14
  void *v33; // xmm6_8
  __int64 v34; // rcx
  __int64 v35; // rbx
  _QWORD *v36; // rax
  char *v37; // rdx
  int v38; // eax
  unsigned int v39; // ebx
  _QWORD *v40; // rax
  __int64 v41; // rcx
  char v42; // r14
  const wchar_t *v43; // rsi
  int v44; // eax
  unsigned int v45; // r12d
  int v46; // eax
  unsigned int v47; // ebx
  __int64 v48; // rdi
  bool v49; // [rsp+30h] [rbp-2F8h] BYREF
  struct tagPOINT v50; // [rsp+38h] [rbp-2F0h] BYREF
  __int64 v51; // [rsp+40h] [rbp-2E8h] BYREF
  int v52; // [rsp+48h] [rbp-2E0h]
  unsigned __int64 v53; // [rsp+50h] [rbp-2D8h] BYREF
  int v54; // [rsp+58h] [rbp-2D0h]
  __int64 v55; // [rsp+60h] [rbp-2C8h] BYREF
  int v56; // [rsp+68h] [rbp-2C0h]
  __int64 v57; // [rsp+70h] [rbp-2B8h] BYREF
  int v58; // [rsp+78h] [rbp-2B0h]
  __int64 *v59; // [rsp+80h] [rbp-2A8h] BYREF
  char *v60; // [rsp+88h] [rbp-2A0h]
  const wchar_t *v61; // [rsp+90h] [rbp-298h] BYREF
  __int64 v62; // [rsp+98h] [rbp-290h] BYREF
  int v63; // [rsp+A0h] [rbp-288h]
  unsigned __int64 v64; // [rsp+A4h] [rbp-284h]
  int v65; // [rsp+ACh] [rbp-27Ch]
  __int64 v66; // [rsp+B0h] [rbp-278h]
  int v67; // [rsp+B8h] [rbp-270h]
  __int64 v68; // [rsp+BCh] [rbp-26Ch]
  int v69; // [rsp+C4h] [rbp-264h]
  char v70; // [rsp+C8h] [rbp-260h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-258h] BYREF
  int v72; // [rsp+D8h] [rbp-250h]
  int v73[2]; // [rsp+E0h] [rbp-248h] BYREF
  int v74; // [rsp+E8h] [rbp-240h]
  __int64 v75; // [rsp+F0h] [rbp-238h] BYREF
  int v76; // [rsp+F8h] [rbp-230h]
  char v77; // [rsp+100h] [rbp-228h] BYREF
  __int64 v78; // [rsp+108h] [rbp-220h] BYREF
  char v79; // [rsp+110h] [rbp-218h] BYREF
  __int64 v80; // [rsp+118h] [rbp-210h] BYREF
  char v81; // [rsp+120h] [rbp-208h] BYREF
  __int64 v82; // [rsp+128h] [rbp-200h] BYREF
  char v83; // [rsp+130h] [rbp-1F8h] BYREF
  _QWORD *v84; // [rsp+138h] [rbp-1F0h] BYREF
  _QWORD *v85; // [rsp+140h] [rbp-1E8h]
  volatile signed __int32 *v86[42]; // [rsp+150h] [rbp-1D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v86,
    (__int64)"SpotlightIconPositioning");
  v86[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::SpotlightIconPositioning::`vftable';
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::StartActivity((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v86);
  v6 = *this;
  v7 = **this;
  while ( v6 != (__m128i *)((char *)*this + 24 * (_QWORD)this[1]) )
  {
    if ( v6[1].m128i_i32[1] == 1 )
    {
      v7 = *v6;
      break;
    }
    v6 = (__m128i *)((char *)v6 + 24);
  }
  v50.x = _mm_cvtsi128_si32(v7);
  v50.y = v7.m128i_i32[1];
  v49 = 0;
  v57 = 0LL;
  v58 = 0;
  v8 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v50, (struct IconGridPosition *)&v57, &v49);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v8);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
    return v9;
  }
  v11 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
  v50.x = v11;
  v50.y = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
  v49 = 0;
  v51 = 0LL;
  v52 = 0;
  v12 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v50, (struct IconGridPosition *)&v51, &v49);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v12);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
    return v13;
  }
  *(float *)&v51 = *(float *)&v51 + -1.0;
  v50.x = _mm_cvtsi128_si32(v7);
  v14 = _mm_srli_si128(v7, 12);
  v50.y = _mm_cvtsi128_si32(v14);
  v49 = 0;
  v55 = 0LL;
  v56 = 0;
  v15 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v50, (struct IconGridPosition *)&v55, &v49);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v15);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
    return v16;
  }
  *((float *)&v55 + 1) = *((float *)&v55 + 1) + -1.0;
  v50.x = v11;
  v50.y = _mm_cvtsi128_si32(v14);
  v49 = 0;
  v53 = 0LL;
  v54 = 0;
  v17 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v50, (struct IconGridPosition *)&v53, &v49);
  v19 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v17);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
    return v19;
  }
  v20 = (__m128)(unsigned int)v53;
  v20.m128_f32[0] = *(float *)&v53 - 1.0;
  v21 = (__m128)HIDWORD(v53);
  v21.m128_f32[0] = *((float *)&v53 + 1) - 1.0;
  v22 = v51;
  v62 = v51;
  v23 = v52;
  v63 = v52;
  v24 = _mm_unpacklo_ps(v20, v21).m128_u64[0];
  v53 = v24;
  v64 = v24;
  v65 = v54;
  v25 = v55;
  v66 = v55;
  v67 = v56;
  v26 = v57;
  v68 = v57;
  v69 = v58;
  v59 = &v62;
  v60 = &v70;
  std::vector<IconGridPosition>::vector<IconGridPosition>(&v84, (__int64)&v59, v18);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = a2;
  v32 = (struct IconGridItem *)((char *)a2 + 32 * a3);
  while ( v31 != v32 )
  {
    v33 = *(void **)v31;
    v50 = *(struct tagPOINT *)v31;
    if ( lstrcmpW(*((LPCWSTR *)v31 + 2), L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      if ( operator==((float *)&v50, (float *)&v53) )
      {
        v35 = (__int64)v85;
        v36 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v61,
                (__int64)v84,
                (__int64)v85,
                (__int64)&v53);
        v37 = &v77;
      }
      else if ( operator==((float *)&v50, (float *)&v51) )
      {
        v35 = (__int64)v85;
        v36 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v78,
                (__int64)v84,
                (__int64)v85,
                (__int64)&v51);
        v37 = &v79;
      }
      else if ( operator==((float *)&v50, (float *)&v57) )
      {
        v35 = (__int64)v85;
        v36 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v80,
                (__int64)v84,
                (__int64)v85,
                (__int64)&v57);
        v37 = &v81;
      }
      else
      {
        if ( !operator==((float *)&v50, (float *)&v55) )
          goto LABEL_30;
        v35 = (__int64)v85;
        v36 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v82,
                (__int64)v84,
                (__int64)v85,
                (__int64)&v55);
        v37 = &v83;
      }
      std::vector<IconGridPosition>::erase(&v84, v37, *v36, v35);
    }
    else
    {
      v71 = v25;
      v72 = v56;
      *(_QWORD *)v73 = v26;
      v74 = v58;
      v75 = v22;
      v76 = v23;
      v59 = (__int64 *)v24;
      LODWORD(v60) = v54;
      v38 = IconLayoutEngine::LogSpotlightIconPreviousLocation(
              v34,
              v33,
              (float *)&v59,
              (__int64)&v75,
              (float *)v73,
              (float *)&v71);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E8,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v38);
        std::vector<IconGridPosition>::_Tidy(&v84);
        DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
        return v39;
      }
      v28 = v30;
      v29 = 1;
    }
    v23 = v52;
LABEL_30:
    ++v30;
    v31 = (struct IconGridItem *)((char *)v31 + 32);
  }
  if ( v29 )
  {
    v40 = v84;
    if ( v84 != v85 )
    {
      v41 = 32LL * v28;
      *(_QWORD *)((char *)a2 + v41) = *v84;
      *(_DWORD *)((char *)a2 + v41 + 8) = *((_DWORD *)v40 + 2);
    }
    v42 = 0;
    if ( IconGridPosition::operator==((float *)a2 + 8 * v28, (float *)&v53) )
    {
      v43 = L"bottomRight";
    }
    else if ( IconGridPosition::operator==(v27, (float *)&v51) )
    {
      v42 = 1;
      v43 = L"upperRight";
    }
    else if ( IconGridPosition::operator==(v27, (float *)&v57) )
    {
      v43 = L"upperLeft";
    }
    else if ( IconGridPosition::operator==(v27, (float *)&v55) )
    {
      v43 = L"bottomLeft";
    }
    else
    {
      v43 = L"default";
    }
  }
  else
  {
    v42 = 0;
    v43 = L"no icon";
  }
  v50 = (struct tagPOINT)v43;
  v44 = IconLayoutEngine::SetSpotlightIconInitialized((IconLayoutEngine *)v27);
  v45 = v44;
  if ( v44 >= 0 )
  {
    v61 = L"upperRight";
    DesktopIconLayoutTelemetry::SpotlightIconPlacementRollback<unsigned short const * &,unsigned short const * &>(
      (__int64 *)&v61,
      (__int64 *)&v50);
    v46 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation();
    v47 = v46;
    if ( v46 >= 0 )
    {
      v48 = 32LL * v28;
      v59 = *(__int64 **)((char *)a2 + v48);
      LODWORD(v60) = *(_DWORD *)((char *)a2 + v48 + 8);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop((__int64)v86, (__int64)&v59, (__int64)v43, v42);
      std::vector<IconGridPosition>::_Tidy(&v84);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x215,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v46);
      std::vector<IconGridPosition>::_Tidy(&v84);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
      return v47;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x211,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v44);
    std::vector<IconGridPosition>::_Tidy(&v84);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v86);
    return v45;
  }
}
